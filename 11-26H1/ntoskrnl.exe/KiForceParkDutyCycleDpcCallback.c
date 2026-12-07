/*
 * XREFs of KiForceParkDutyCycleDpcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     EtwTraceForceParkTransition
 *     KeCancelTimer2
 *     KeSetTimer2
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextForParking
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

void __fastcall KiForceParkDutyCycleDpcCallback(__int64 a1, struct _KPRCB *a2)
{
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // r14
  _KI_FORCE_PARK_DUTY_CYCLE_TRANSITION DpcTransition; // esi
  _KI_FORCE_PARK_DUTY_CYCLE_STATE CurrentState; // r12d
  unsigned __int8 IdleState; // al
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  char v8; // r9
  __int64 i; // r15
  __int64 p_StartSingleDutyCycleTimer; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _SINGLE_LIST_ENTRY v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v13[0].Next = 0LL;
  v14 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit((__int64)a2, 1, &v14);
  ForceParkDutyCycleData = a2->ForceParkDutyCycleData;
  DpcTransition = ForceParkDutyCycleData->DpcTransition;
  CurrentState = ForceParkDutyCycleData->CurrentState;
  ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionNone;
  if ( DpcTransition == KiForceParkDutyCycleTransitionArm )
  {
    KiReleasePrcbLocksForIsolationUnit(&v14);
    v11 = -10LL * (unsigned int)dword_140FC01EC;
    v12 = (unsigned int)(10 * dword_140FC01EC);
    p_StartSingleDutyCycleTimer = (__int64)&ForceParkDutyCycleData->StartSingleDutyCycleTimer;
    goto LABEL_19;
  }
  if ( DpcTransition != KiForceParkDutyCycleTransitionStart && DpcTransition != KiForceParkDutyCycleTransitionStop )
  {
    if ( DpcTransition == KiForceParkDutyCycleTransitionDisarm )
    {
      KiReleasePrcbLocksForIsolationUnit(&v14);
      KeCancelTimer2((__int64)&ForceParkDutyCycleData->StartSingleDutyCycleTimer, 0LL);
      KeCancelTimer2((__int64)&ForceParkDutyCycleData->StopSingleDutyCycleTimer, 0LL);
    }
    goto LABEL_20;
  }
  IdleState = a2->IdleState;
  if ( DpcTransition == KiForceParkDutyCycleTransitionStart )
  {
    IdleState &= ~0x20u;
  }
  else if ( DpcTransition == KiForceParkDutyCycleTransitionStop )
  {
    IdleState |= 0x20u;
  }
  StaticRescheduleContext = a2->StaticRescheduleContext;
  a2->IdleState = IdleState;
  memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v14, 0LL);
  if ( DpcTransition == KiForceParkDutyCycleTransitionStop )
  {
    KiAdjustRescheduleContextForParking(StaticRescheduleContext, a2);
  }
  v13[0].Next = 0LL;
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)v13);
  KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a2, 0, v13);
  KiReleasePrcbLocksForIsolationUnit(&v14);
  if ( v8 )
  {
    for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
    {
      KiCompleteRescheduleContextEntry(
        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                              + 32 * i
                                              + 8 * (unsigned int)i),
        a2,
        0LL,
        0LL);
    }
    KiFlushSoftwareInterruptBatch((char *)&a2->DeferredDispatchInterrupts);
  }
  KiProcessDeferredReadyList(a2, v13, 2u);
  if ( DpcTransition == KiForceParkDutyCycleTransitionStart )
  {
    p_StartSingleDutyCycleTimer = (__int64)&ForceParkDutyCycleData->StopSingleDutyCycleTimer;
    v11 = -10LL * (unsigned int)dword_140FC01F0;
    v12 = 0LL;
LABEL_19:
    KeSetTimer2(p_StartSingleDutyCycleTimer, v11, v12, 0LL, v13[0].Next);
  }
LABEL_20:
  if ( v14 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v14);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x2000) != 0 )
  {
    EtwTraceForceParkTransition((__int64)a2, CurrentState, DpcTransition);
  }
}
