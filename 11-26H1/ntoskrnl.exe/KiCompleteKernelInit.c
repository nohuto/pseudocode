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

__int64 __fastcall KiCompleteKernelInit(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r15
  unsigned __int8 CurrentIrql; // cl
  __int64 v7; // rdi
  char v8; // r14
  __int16 v9; // ax
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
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
    *(_DWORD *)(a1 + 14632) = KiMaximumDpcQueueDepth;
    *(_DWORD *)(a1 + 14640) = KiMinimumDpcRate;
    *(_DWORD *)(a1 + 34516) = KiAdjustDpcThreshold;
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
  KiInitializeProcessorXSaveStructures(a1);
  v7 = *(_QWORD *)(a1 + 192);
  v8 = 0;
  _interlockedbittestandset64((volatile signed __int32 *)(v7 + 80), *(unsigned __int8 *)(a1 + 209));
  _interlockedbittestandset64((volatile signed __int32 *)(v7 + 112), *(unsigned __int8 *)(a1 + 209));
  memset_0(v18, 0, sizeof(v18));
  v9 = *(unsigned __int8 *)(a1 + 208);
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  LOWORD(PerformanceFrequency[1].LowPart) = v9;
  PerformanceFrequency[0] = *(LARGE_INTEGER *)(a1 + 36664);
  KiAcquirePrcbLocksForGroupAffinity((__int64)PerformanceFrequency);
  v10 = ~*(_QWORD *)(a1 + 36640);
  *(_BYTE *)(a1 + 35) = 1;
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), v10);
  v11 = *(_QWORD *)(v7 + 128);
  v12 = *(_QWORD *)(a1 + 200);
  v13 = v12 | v11 & ~*(_QWORD *)(v7 + 16);
  if ( (*(_BYTE *)(v7 + 184) & 2) != 0 )
  {
    KiBuildShareCountListForSubNodeByAffinity(v18, *(_WORD *)(v7 + 136), v12 | v11, v13, 1);
    KiWriteRankListMembersUnderLock(v7 + 512, (__int64)v18, *(_QWORD *)(a1 + 36640));
  }
  if ( (*(_BYTE *)(v7 + 184) & 4) != 0 )
  {
    KiBuildShareCountListForSubNodeByAffinity(
      v18,
      *(_WORD *)(v7 + 136),
      *(_QWORD *)(v7 + 128) | *(_QWORD *)(a1 + 200),
      v13,
      2);
    KiWriteRankListMembersUnderLock(v7 + 576, (__int64)v18, *(_QWORD *)(a1 + 36664));
  }
  KiReleasePrcbLocksForGroupAffinity((__int64)PerformanceFrequency);
  KiAcquirePrcbLocksForIsolationUnit(a1, 0, v17);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v8 = 1;
    KiSetProcessorIdle(a1, 1LL, 1);
    KiUpdateThreadQosGroupingSummaries(a1);
  }
  KiUpdateThreadPriority(a1, v14, v4, 0, v8);
  KiReleasePrcbLocksForIsolationUnit(v17);
  KiAddCpuToSystemCpuPartition(a1);
  return KiCreateCpuSetForProcessor(a1);
}
