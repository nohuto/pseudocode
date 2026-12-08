/*
 * XREFs of KiAdjustCoreIsolationReasonThread
 * Callers:
 *     KeEnableCoreIsolationMitigationPolicyThread
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KeYieldProcessorEx
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiReleaseThreadStateLock
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetThreadIsolationWidthUnsafe
 *     KiStartRescheduleContext
 *     memset_0
 */

char __fastcall KiAdjustCoreIsolationReasonThread(struct _KTHREAD *a1, char a2, char a3, __int64 *a4)
{
  volatile unsigned __int8 CoreIsolationReasons; // dl
  char v9; // al
  char v10; // r12
  volatile unsigned __int8 v11; // dl
  _BOOL8 v12; // rsi
  unsigned int v13; // eax
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int64 v15; // rcx
  char v16; // si
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  __int64 i; // rbx
  struct _KPRCB *v20; // r14
  bool v21; // al
  struct _KPRCB *v22[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+90h] [rbp+18h] BYREF

  v25.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v25);
    }
    while ( a1->ThreadLock );
  }
  CoreIsolationReasons = a1->CoreIsolationReasons;
  v9 = 1 << a2;
  v10 = (CoreIsolationReasons & (unsigned __int8)(1 << a2)) != 0;
  if ( v10 == a3
    || (!a3 ? (v11 = ~v9 & CoreIsolationReasons) : (v11 = v9 | CoreIsolationReasons),
        a1->CoreIsolationReasons = v11,
        v12 = v11 != 0,
        v12 == ((*((_DWORD *)&a1->0 + 1) >> 1) & 1)) )
  {
    a1->ThreadLock = 0LL;
  }
  else
  {
    *(_OWORD *)v22 = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    v13 = KiAcquireThreadStateLockForWrite((__int64)a1, (struct _EVENT_DATA_DESCRIPTOR *)v22);
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v13 >= 2
      && (v13 == 2 || v13 == 3)
      && ((v20 = v22[0], v13 != 3) ? (v21 = v22[0]->NextThread == 0LL) : (v21 = 1), v21) )
    {
      StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(StaticRescheduleContext, &v22[1], (__int64)a1);
      KiSetThreadIsolationWidthUnsafe((__int64)a1, v12);
      if ( KiAdjustRescheduleContextForIsolationWidthChange(StaticRescheduleContext, v20, a1, v12) )
      {
        KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, a4);
      }
      v16 = KiCommitRescheduleContext(
              &StaticRescheduleContext->ProcessorCount,
              CurrentPrcb,
              0,
              (struct _SINGLE_LIST_ENTRY *)a4);
    }
    else
    {
      KiSetThreadIsolationWidthUnsafe((__int64)a1, v12);
      v16 = 0;
      StaticRescheduleContext = 0LL;
    }
    KiReleaseThreadStateLock(v15, (__int64)v22);
    a1->ThreadLock = 0LL;
    if ( v16 )
    {
      for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
      {
        KiCompleteRescheduleContextEntry(
          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                + 32 * i
                                                + 8 * (unsigned int)i),
          CurrentPrcb,
          0LL,
          0LL);
      }
      KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
    }
  }
  return v10;
}
