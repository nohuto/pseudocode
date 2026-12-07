/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // rdx
  void **v5; // rbx
  const struct std::exception_ptr *v6; // rax
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE v9[32]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v12 = (_QWORD *)(a1 + 8);
  if ( Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 8)) )
  {
    try
    {
      Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v7 = v9;
      LOBYTE(v7) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v7);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v8 = v9;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v8);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
    }
    catch ( ... )
    {
      v5 = *(void ***)(a1 + 8);
      v6 = (const struct std::exception_ptr *)std::current_exception(v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, v6);
      __ExceptionPtrDestroy((__int64)v10);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
  }
  else
  {
    LOBYTE(v3) = 1;
    return Concurrency::details::_Task_impl_base::_Cancel(*v2, v3);
  }
}
