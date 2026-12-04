/*
 * Copyright (c) 2017 Samsung Electronics Co., Ltd.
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
#include <dali/extension-api/adaptor-framework/event-thread-callback.h>

// INTERNAL INCLUDES
#include <dali-csharp-binder/common/common.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void(SWIGSTDCALL* SWIG_CallbackMakeCallback)(void);

SWIGEXPORT void* SWIGSTDCALL CSharp_Dali_new_EventThreadCallback(SWIG_CallbackMakeCallback callbackOnMakeCallback)
{
  void* jresult;
  void (*arg1)(void)                           = (void (*)(void))0;
  Dali::Extension::EventThreadCallback* result = 0;

  arg1 = (void (*)(void))callbackOnMakeCallback;

  {
    try
    {
      result = (Dali::Extension::EventThreadCallback*)new Dali::Extension::EventThreadCallback(Dali::Callback<void()>::New(arg1));
      DALI_LOG_DEBUG_INFO("New EventThreadCallback Trigger Id(%d)\n", result->GetId());
    }
    catch(std::out_of_range& e)
    {
      {
        delete result;
        SWIG_CSharpException(SWIG_IndexError, const_cast<char*>(e.what()));
        return 0;
      };
    }
    catch(std::exception& e)
    {
      {
        delete result;
        SWIG_CSharpException(SWIG_RuntimeError, const_cast<char*>(e.what()));
        return 0;
      };
    }
    catch(Dali::DaliException e)
    {
      {
        delete result;
        SWIG_CSharpException(SWIG_UnknownError, e.condition);
        return 0;
      };
    }
    catch(...)
    {
      {
        delete result;
        SWIG_CSharpException(SWIG_UnknownError, "unknown error");
        return 0;
      };
    }
  }
  jresult = (void*)result;
  return jresult;
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_delete_EventThreadCallback(void* csEventThreadCallback)
{
  Dali::Extension::EventThreadCallback* eventThreadCallback = (Dali::Extension::EventThreadCallback*)0;

  eventThreadCallback = (Dali::Extension::EventThreadCallback*)csEventThreadCallback;
  {
    try
    {
      delete eventThreadCallback;
    }
    CALL_CATCH_EXCEPTION();
  }
}

SWIGEXPORT void SWIGSTDCALL CSharp_Dali_EventThreadCallback_Trigger(void* jarg1)
{
  Dali::Extension::EventThreadCallback* arg1 = (Dali::Extension::EventThreadCallback*)0;

  arg1 = (Dali::Extension::EventThreadCallback*)jarg1;
  {
    try
    {
      (arg1)->Trigger();
    }
    CALL_CATCH_EXCEPTION();
  }
}

#ifdef __cplusplus
}
#endif //CSHARP_EVENT_THREAD_CALLBACK
