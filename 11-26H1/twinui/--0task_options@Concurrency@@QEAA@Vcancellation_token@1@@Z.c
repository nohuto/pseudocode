/*
 * XREFs of ??0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z @ 0x1801E537C
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC4D8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1801E3DF8 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x1801E5250 (--0scheduler_ptr@Concurrency@@QEAA@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x1801F0C9C (-use_default@task_continuation_context@Concurrency@@SA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_options::task_options(__int64 a1, Concurrency::details::_RefCounter **a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  Concurrency::details::_RefCounter *v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(a1, (__int64)a2);
  v4 = (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
  v5 = *(_QWORD *)(`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v8[0] = *v4;
  v8[1] = v4[1];
  Concurrency::scheduler_ptr::scheduler_ptr((_QWORD *)a1, v8);
  v6 = *a2;
  if ( *a2 )
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
  *(_QWORD *)(a1 + 24) = v6;
  Concurrency::task_continuation_context::use_default(a1 + 32);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 88) = 1;
  if ( *a2 )
    Concurrency::details::_RefCounter::_Release(*a2);
  *a2 = 0LL;
  return a1;
}
