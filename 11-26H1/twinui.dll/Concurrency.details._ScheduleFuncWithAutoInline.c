/*
 * XREFs of ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callees:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  void *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  void (__fastcall ***v9)(_QWORD, void (__fastcall *)(__int64), void *); // rcx
  std::_Ref_count_base *v10; // rbx
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = operator new(64LL);
  v11 = v4;
  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
    (__int64)v4,
    a1);
  if ( a2 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge((__int64)v4);
  }
  else
  {
    std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(v6, v5);
    v7 = `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
    v8 = *(_QWORD *)(`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address + 8);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v9 = *(void (__fastcall ****)(_QWORD, void (__fastcall *)(__int64), void *))v7;
    v10 = *(std::_Ref_count_base **)(v7 + 8);
    if ( v9 )
    {
      (**v9)(v9, Concurrency::details::_TaskProcThunk::_Bridge, v4);
    }
    else
    {
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v11,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        v4);
    }
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
}
