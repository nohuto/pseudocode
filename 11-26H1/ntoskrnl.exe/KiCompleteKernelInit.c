/*
 * XREFs of KiCompleteKernelInit
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     KeAttachProcess
 *     KeInitializeDpc
 *     KeInitializeTimer2
 *     KeQueryPerformanceCounter
 *     KeRegisterBugCheckReasonCallback
 *     KiAbCompleteInitialization
 *     KiAcquirePrcbLocksForGroupAffinity
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddCpuToSystemCpuPartition
 *     KiBuildShareCountListForSubNodeByAffinity
 *     KiCreateCpuSetForProcessor
 *     KiInitializeProcessorXSaveStructures
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForGroupAffinity
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSetProcessorIdle
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 *     KiWriteRankListMembersUnderLock
 *     memset_0
 */

__int64 __fastcall KiCompleteKernelInit(struct _KPRCB *a1, __int64 a2, int a3)
{
  __int64 v4; // r15
  unsigned __int8 CurrentIrql; // cl
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  char v8; // r14
  __int16 Group; // ax
  unsigned __int64 v10; // rax
  unsigned __int64 Mask; // r8
  unsigned __int64 GroupSetMember; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v18[64]; // [rsp+50h] [rbp-19h] BYREF

  PerformanceFrequency[0].QuadPart = 0LL;
  v17[0] = 0LL;
  v4 = a2;
  if ( !a3 )
  {
    a1->MaximumDpcQueueDepth = KiMaximumDpcQueueDepth;
    a1->MinimumDpcRate = KiMinimumDpcRate;
    a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  _enable();
  KeAttachProcess(PsInitialSystemProcess);
  if ( !a3 )
  {
    KiAbCompleteInitialization();
    qword_140F27ED8 = 0LL;
    qword_140F27ED0 = (__int64)&qword_140F27EC8;
    qword_140F27EC8 = (__int64)&qword_140F27EC8;
    KeInitializeTimer2((unsigned __int64)&KiForegroundState, (__int64)KiForegroundTimerCallback, 0LL, 8);
    KeInitializeDpc(&stru_140F27E48, (PKDEFERRED_ROUTINE)KiProcessPendingForegroundBoosts, 0LL);
    KeInitializeDpc(&stru_140F27E88, (PKDEFERRED_ROUTINE)KiTriggerForegroundBoostDpc, 0LL);
    KeInitializeDpc(&KiUpdateVpThreadPriorityDpc, (PKDEFERRED_ROUTINE)KiUpdateVpBackingThreadPriorityDpcRoutine, 0LL);
    KiUpdateVpThreadPriorityDpc.Importance = 2;
    qword_140F27F98 = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityListHead = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityLock = 0LL;
    KeQueryPerformanceCounter(PerformanceFrequency);
    KiSchedulerAssistYieldCounterThreshold = 100;
    KiSchedulerAssistCallbackRecord.State = 0;
    KiSchedulerAssistYieldBoostPeriod = 50 * PerformanceFrequency[0].QuadPart / 1000;
    KeRegisterBugCheckReasonCallback(
      &KiSchedulerAssistCallbackRecord,
      (PKBUGCHECK_REASON_CALLBACK_ROUTINE)KiSchedulerAssistBugCheckAddPagesCallback,
      KbCallbackAddPages,
      (PUCHAR)"KeSchedulerAssist");
    KiIntSteerTriageCallbackRecord.State = 0;
    KeRegisterBugCheckReasonCallback(
      &KiIntSteerTriageCallbackRecord,
      (PKBUGCHECK_REASON_CALLBACK_ROUTINE)KiIntSteerCallbackRecordTriageCallback,
      KbCallbackTriageDumpData,
      (PUCHAR)"KeIntSteer");
  }
  KiInitializeProcessorXSaveStructures((__int64)a1);
  SchedulerSubNode = a1->SchedulerSubNode;
  v8 = 0;
  _interlockedbittestandset64((volatile signed __int32 *)&SchedulerSubNode->NonParkedSet, a1->GroupIndex);
  _interlockedbittestandset64((volatile signed __int32 *)&SchedulerSubNode->NonIsrTargetedSet, a1->GroupIndex);
  memset_0(v18, 0, sizeof(v18));
  Group = a1->Group;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  LOWORD(PerformanceFrequency[1].LowPart) = Group;
  PerformanceFrequency[0] = (LARGE_INTEGER)a1->GroupModuleProcessorSet;
  KiAcquirePrcbLocksForGroupAffinity((__int64)PerformanceFrequency);
  v10 = ~a1->CoreProcessorSet;
  a1->IdleState = 1;
  _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, v10);
  Mask = SchedulerSubNode->Affinity.Mask;
  GroupSetMember = a1->GroupSetMember;
  v13 = GroupSetMember | Mask & ~SchedulerSubNode->IdleCpuSet;
  if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 )
  {
    KiBuildShareCountListForSubNodeByAffinity(v18, SchedulerSubNode->Affinity.Group, GroupSetMember | Mask, v13, 1);
    KiWriteRankListMembersUnderLock((__int64)&SchedulerSubNode->CoreShareCounts, (__int64)v18, a1->CoreProcessorSet);
  }
  if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
  {
    KiBuildShareCountListForSubNodeByAffinity(
      v18,
      SchedulerSubNode->Affinity.Group,
      SchedulerSubNode->Affinity.Mask | a1->GroupSetMember,
      v13,
      2);
    KiWriteRankListMembersUnderLock(
      (__int64)&SchedulerSubNode->ModuleShareCounts,
      (__int64)v18,
      a1->GroupModuleProcessorSet);
  }
  KiReleasePrcbLocksForGroupAffinity((__int64)PerformanceFrequency);
  KiAcquirePrcbLocksForIsolationUnit(a1, 0, v17);
  if ( !a1->NextThread )
  {
    v8 = 1;
    KiSetProcessorIdle(a1, 1LL, 1);
    KiUpdateThreadQosGroupingSummaries(a1);
  }
  KiUpdateThreadPriority(a1, v14, v4, 0, v8);
  KiReleasePrcbLocksForIsolationUnit(v17);
  KiAddCpuToSystemCpuPartition((__int64)a1);
  return KiCreateCpuSetForProcessor((__int64)a1);
}
