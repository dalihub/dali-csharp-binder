/*
 * Copyright (c) 2026 Samsung Electronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

// EXTERNAL INCLUDES
#include <dali-toolkit/public-api/image-loader/image-url.h>
#include <dali/devel-api/adaptor-framework/capture-devel.h>
#include <dali/devel-api/adaptor-framework/native-image-devel.h>
#include <dali/public-api/adaptor-framework/capture.h>
#include <dali/public-api/adaptor-framework/native-image.h>

// INTERNAL INCLUDES
#include <dali-csharp-binder/common/common.h>

SWIGINTERN bool Dali_Capture_Signal_Empty(Dali::Capture::CaptureFinishedSignalType const* self)
{
  return self->Empty();
}

SWIGINTERN std::size_t Dali_Capture_Signal_GetConnectionCount(Dali::Capture::CaptureFinishedSignalType const* self)
{
  return self->GetConnectionCount();
}

SWIGINTERN void Dali_Capture_Signal_Connect(Dali::Capture::CaptureFinishedSignalType* self, void (*func)(Dali::Capture, Dali::Capture::FinishState))
{
  self->Connect(func);
}

SWIGINTERN void Dali_Capture_Signal_Disconnect(Dali::Capture::CaptureFinishedSignalType* self, void (*func)(Dali::Capture, Dali::Capture::FinishState))
{
  self->Disconnect(func);
}

SWIGINTERN void Dali_Capture_Signal_Emit(Dali::Capture::CaptureFinishedSignalType* self, Dali::Capture arg1, Dali::Capture::FinishState arg2)
{
  self->Emit(arg1, arg2);
}

#ifdef __cplusplus
extern "C" {
#endif

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_Capture_New()
{
  void*         jresult;
  Dali::Capture result;

  {
    try
    {
      result = Dali::Capture::New();
    }
    CALL_CATCH_EXCEPTION(0);
  }

  jresult = new Dali::Capture((const Dali::Capture&)result);
  return jresult;
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_delete_Capture(void* jarg1)
{
  Dali::Capture* arg1 = (Dali::Capture*)0;

  arg1 = (Dali::Capture*)jarg1;
  {
    try
    {
      delete arg1;
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Start_1(void* nuiCapture, void* nuiSource, void* nuiSize, char* nuiPath, void* nuiClearColor)
{
  Dali::Capture* capture = (Dali::Capture*)0;
  Dali::Actor*   source  = (Dali::Actor*)0;
  Dali::Vector2* size    = (Dali::Vector2*)0;
  Dali::String*  path;
  Dali::String   path_str(nuiPath);
  Dali::Vector4* clearColor = (Dali::Vector4*)0;

  capture    = (Dali::Capture*)nuiCapture;
  source     = (Dali::Actor*)nuiSource;
  size       = (Dali::Vector2*)nuiSize;
  path       = &path_str;
  clearColor = (Dali::Vector4*)nuiClearColor;

  if(!capture || !source || !size || !path || !clearColor)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->Start(*source, (const Dali::Vector2&)*size, (const Dali::String&)*path, (const Dali::Vector4&)*clearColor);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Start_2(void* nuiCapture, void* nuiSource, void* nuiSize, char* nuiPath)
{
  Dali::Capture* capture = (Dali::Capture*)0;
  Dali::Actor*   source  = (Dali::Actor*)0;
  Dali::Vector2* size    = (Dali::Vector2*)0;
  Dali::String*  path;
  Dali::String   path_str(nuiPath);

  capture = (Dali::Capture*)nuiCapture;
  source  = (Dali::Actor*)nuiSource;
  size    = (Dali::Vector2*)nuiSize;
  path    = &path_str;

  if(!capture || !source || !size || !path)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->Start(*source, (const Dali::Vector2&)*size, (const Dali::String&)*path);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Start_3(void* nuiCapture, void* nuiSource, void* nuiSize, char* nuiPath, void* nuiClearColor, uint32_t nuiQuality)
{
  Dali::Capture* capture = (Dali::Capture*)0;
  Dali::Actor*   source  = (Dali::Actor*)0;
  Dali::Vector2* size    = (Dali::Vector2*)0;
  Dali::String*  path;
  Dali::String   path_str(nuiPath);
  Dali::Vector4* clearColor = (Dali::Vector4*)0;
  uint32_t       quality;

  capture    = (Dali::Capture*)nuiCapture;
  source     = (Dali::Actor*)nuiSource;
  size       = (Dali::Vector2*)nuiSize;
  path       = &path_str;
  clearColor = (Dali::Vector4*)nuiClearColor;
  quality    = nuiQuality;

  if(!capture || !source || !size || !path || !clearColor)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->Start(*source, (const Dali::Vector2&)*size, (const Dali::String&)*path, (const Dali::Vector4&)*clearColor, quality);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Start_4(void* nuiCapture, void* nuiSource, void* nuiPosition, void* nuiSize, char* nuiPath, void* nuiClearColor)
{
  Dali::Capture* capture  = (Dali::Capture*)0;
  Dali::Actor*   source   = (Dali::Actor*)0;
  Dali::Vector2* position = (Dali::Vector2*)0;
  Dali::Vector2* size     = (Dali::Vector2*)0;
  Dali::String*  path;
  Dali::String   path_str(nuiPath);
  Dali::Vector4* clearColor = (Dali::Vector4*)0;

  capture    = (Dali::Capture*)nuiCapture;
  source     = (Dali::Actor*)nuiSource;
  position   = (Dali::Vector2*)nuiPosition;
  size       = (Dali::Vector2*)nuiSize;
  path       = &path_str;
  clearColor = (Dali::Vector4*)nuiClearColor;

  if(!capture || !source || !size || !position || !path || !clearColor)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->Start(*source, (const Dali::Vector2&)*position, (const Dali::Vector2&)*size, (const Dali::String&)*path, (const Dali::Vector4&)*clearColor);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_SetImageQuality(void* nuiCapture, uint32_t nuiQuality)
{
  Dali::Capture* capture = (Dali::Capture*)0;
  uint32_t       quality = nuiQuality;

  capture = (Dali::Capture*)nuiCapture;

  if(!capture)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->SetImageQuality(quality);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_SetExclusive(void* nuiCapture, bool exclusive)
{
  Dali::Capture* capture = (Dali::Capture*)0;

  capture = (Dali::Capture*)nuiCapture;

  if(!capture)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return;
  }

  {
    try
    {
      (capture)->SetExclusive(exclusive);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT bool SWIGSTDCALL CSharp_Dali_Capture_IsExclusive(void* nuiCapture)
{
  Dali::Capture* capture = (Dali::Capture*)0;
  bool           result;

  capture = (Dali::Capture*)nuiCapture;

  if(!capture)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return false;
  }

  {
    try
    {
      result = (capture)->IsExclusive();
    }
    CALL_CATCH_EXCEPTION(0);
  }
  return result;
}

SWIGEXPORT bool SWIGSTDCALL CSharp_Dali_Capture_Signal_Empty(void* jarg1)
{
  Dali::Capture::CaptureFinishedSignalType* arg1 = (Dali::Capture::CaptureFinishedSignalType*)jarg1;
  bool                                      result;

  {
    try
    {
      result = Dali_Capture_Signal_Empty(arg1);
    }
    CALL_CATCH_EXCEPTION(0);
  }
  return result;
}

SWIGEXPORT std::size_t SWIGSTDCALL CSharp_Dali_Capture_Signal_GetConnectionCount(void* jarg1)
{
  Dali::Capture::CaptureFinishedSignalType* arg1 = (Dali::Capture::CaptureFinishedSignalType*)jarg1;
  std::size_t                               result;

  {
    try
    {
      result = Dali_Capture_Signal_GetConnectionCount((Dali::Capture::CaptureFinishedSignalType const*)arg1);
    }
    CALL_CATCH_EXCEPTION(0);
  }
  return result;
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Signal_Connect(void* jarg1, void* jarg2)
{
  Dali::Capture::CaptureFinishedSignalType* arg1          = (Dali::Capture::CaptureFinishedSignalType*)jarg1;
  void (*arg2)(Dali::Capture, Dali::Capture::FinishState) = (void (*)(Dali::Capture, Dali::Capture::FinishState))jarg2;

  {
    try
    {
      Dali_Capture_Signal_Connect(arg1, arg2);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Signal_Disconnect(void* jarg1, void* jarg2)
{
  Dali::Capture::CaptureFinishedSignalType* arg1          = (Dali::Capture::CaptureFinishedSignalType*)jarg1;
  void (*arg2)(Dali::Capture, Dali::Capture::FinishState) = (void (*)(Dali::Capture, Dali::Capture::FinishState))jarg2;

  {
    try
    {
      Dali_Capture_Signal_Disconnect(arg1, arg2);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_Capture_Signal_Emit(void* jarg1, void* jarg2, int jarg3)
{
  Dali::Capture::CaptureFinishedSignalType* arg1 = (Dali::Capture::CaptureFinishedSignalType*)jarg1;
  Dali::Capture*                            arg2 = (Dali::Capture*)jarg2;
  Dali::Capture::FinishState                arg3;

  if(jarg3 == 0)
  {
    arg3 = Dali::Capture::FinishState::SUCCEEDED;
  }
  else
  {
    arg3 = Dali::Capture::FinishState::FAILED;
  }

  {
    try
    {
      Dali_Capture_Signal_Emit(arg1, *arg2, arg3);
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_Capture_Signal_Get(void* jarg1)
{
  Dali::Capture*                            arg1 = (Dali::Capture*)jarg1;
  Dali::Capture::CaptureFinishedSignalType* result;
  if(!arg1)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return 0;
  }
  {
    try
    {
      result = &(arg1->FinishedSignal());
    }
    CALL_CATCH_EXCEPTION(0);
  }
  return (void*)result;
}

struct NativeImagePtrHandle
{
  Dali::NativeImagePtr Ptr;
};

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_Capture_GetNativeImageSource(void* jarg1)
{
  Dali::Capture* arg1 = (Dali::Capture*)jarg1;

  if(!arg1)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return 0;
  }

  NativeImagePtrHandle* handle = new NativeImagePtrHandle();
  {
    try
    {
      // Build the NativeImage from the captured pixels here, so that NUI's
      // Capture.GetNativeImageSource() keeps returning a pixel copy.
      Dali::PixelBuffer capturedBuffer = arg1->GetCapturedBuffer();
      if(capturedBuffer)
      {
        // The capture is rendered as RGBA8888.
        Dali::NativeImagePtr nativeImage = Dali::NativeImage::New(capturedBuffer.GetWidth(), capturedBuffer.GetHeight(), Dali::NativeImage::COLOR_DEPTH_32);
        if(!nativeImage)
        {
          DALI_LOG_ERROR("Failed to create NativeImage (%ux%u) for the captured buffer.\n", capturedBuffer.GetWidth(), capturedBuffer.GetHeight());
        }
        else if(Dali::DevelNativeImage::SetPixels(*nativeImage, capturedBuffer.GetBuffer(), capturedBuffer.GetPixelFormat()))
        {
          // The copy holds the same colors as the captured buffer, so it declares what the buffer does.
          nativeImage->SetAlphaPreMultiplied(capturedBuffer.IsAlphaPreMultiplied());
          handle->Ptr = nativeImage;
        }
      }
    }
    CALL_CATCH_EXCEPTION_WITH_FUNCTION(0, [](NativeImagePtrHandle* ptr)
    { delete ptr; }, handle);
  }
  return (void*)handle;
}

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_Capture_GetImageUrl(void* nuiCapture)
{
  Dali::Toolkit::ImageUrl result;
  Dali::Capture*          capture = (Dali::Capture*)nuiCapture;
  void*                   jresult;

  if(!capture)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return 0;
  }
  {
    try
    {
      Dali::Texture texture = Dali::DevelCapture::GetTexture(*capture);
      result                = Dali::Toolkit::ImageUrl::New(texture);
    }
    CALL_CATCH_EXCEPTION(0);
  }

  jresult = new Dali::Toolkit::ImageUrl((const Dali::Toolkit::ImageUrl&)result);
  return jresult;
}

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_Capture_GetCapturedBuffer(void* nuiCapture)
{
  Dali::Capture*    capture = (Dali::Capture*)nuiCapture;
  Dali::PixelBuffer pixelBuffer;

  if(!capture)
  {
    SWIG_CSharpSetPendingExceptionArgument(SWIG_CSharpArgumentNullException, "some argument is null", 0);
    return 0;
  }
  {
    try
    {
      pixelBuffer = capture->GetCapturedBuffer();
    }
    CALL_CATCH_EXCEPTION(0);
  }
  Dali::PixelBuffer* result = new Dali::PixelBuffer((const Dali::PixelBuffer&)pixelBuffer);
  return result;
}

#ifdef __cplusplus
}
#endif
