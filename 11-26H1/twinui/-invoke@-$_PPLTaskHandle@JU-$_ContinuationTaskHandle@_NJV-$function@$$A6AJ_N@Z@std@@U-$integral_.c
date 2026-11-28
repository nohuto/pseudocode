/*
 * XREFs of ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F03F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801EDBD0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801EE21C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_Continue@?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EE418 (-_Continue@-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_constant@_N$0A@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0590 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // r14
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rcx
  Concurrency::details::_Task_impl_base *v8; // rbx
  const struct std::exception_ptr *v9; // rax
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE v12[32]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v15 = a1 + 40;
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
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v7, (__int64)v6, v5);
    }
    else
    {
      LOBYTE(v6) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(v7, (__int64)v6);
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
      v10 = v12;
      LOBYTE(v10) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v10);
      v2 = (Concurrency::details::_Task_impl_base **)v15;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v11 = v12;
      LOBYTE(v11) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v11);
      v2 = (Concurrency::details::_Task_impl_base **)v15;
    }
    catch ( ... )
    {
      v8 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      v9 = (const struct std::exception_ptr *)std::current_exception(v13);
      Concurrency::details::_Task_impl_base::_CancelWithException(v8, v9);
      __ExceptionPtrDestroy(v13);
      v2 = (Concurrency::details::_Task_impl_base **)v15;
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_Task_impl_base *)((char *)*v2 + 352));
  }
}
