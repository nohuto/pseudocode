/*
 * XREFs of ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F02F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801EDBD0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801EE21C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EE2D8 (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_constant@_N$0A@@2@U.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x1801F0150 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rcx
  Concurrency::details::_Task_impl_base *v6; // rbx
  const struct std::exception_ptr *v7; // rax
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE v10[32]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v13 = a1 + 40;
  if ( Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v8 = v10;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v8);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v9 = v10;
      LOBYTE(v9) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v9);
    }
    catch ( ... )
    {
      v6 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      v7 = (const struct std::exception_ptr *)std::current_exception(v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, v7);
      __ExceptionPtrDestroy(v11);
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)v13 + 352LL));
  }
  else
  {
    v4 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    v5 = *v2;
    if ( *v4 )
    {
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v5, (__int64)v4, v3);
    }
    else
    {
      LOBYTE(v4) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(v5, (__int64)v4);
    }
  }
}
