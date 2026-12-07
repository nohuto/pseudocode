/*
 * XREFs of ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Continue@?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // r14
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rcx
  void **v9; // rbx
  const struct std::exception_ptr *v10; // rax
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE v13[32]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  Concurrency::details::_Task_impl_base **v16; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v16 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 40);
  std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 32));
  v4 = (struct _Mtx_internal_imp_t *)(v3 + 32);
  if ( *(_DWORD *)(v3 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    v7 = *v2;
    if ( *v6 )
    {
      return Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v7, (__int64)v6, v5);
    }
    else
    {
      LOBYTE(v6) = 1;
      return Concurrency::details::_Task_impl_base::_Cancel(v7, (__int64)v6);
    }
  }
  else
  {
    *(_DWORD *)(v3 + 8) = 1;
    _Mtx_unlock(v4);
    try
    {
      Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v11 = v13;
      LOBYTE(v11) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v11);
      v2 = v16;
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((__int64)*v2 + 352);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v12 = v13;
      LOBYTE(v12) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v12);
      v2 = v16;
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((__int64)*v2 + 352);
    }
    catch ( ... )
    {
      v9 = *(void ***)(a1 + 40);
      v10 = (const struct std::exception_ptr *)std::current_exception(v14);
      Concurrency::details::_Task_impl_base::_CancelWithException(v9, v10);
      __ExceptionPtrDestroy((__int64)v14);
      v2 = v16;
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((__int64)*v2 + 352);
  }
}
