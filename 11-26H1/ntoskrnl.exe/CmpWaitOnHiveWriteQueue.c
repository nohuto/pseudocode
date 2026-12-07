/*
 * XREFs of CmpWaitOnHiveWriteQueue
 * Callers:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFlushHive
 *     NtCompressKey
 * Callees:
 *     CmpTraceHiveFlushFinishWaitForActive
 *     CmpTraceHiveFlushStartWaitForActive
 *     CmpUnlockRegistry
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpWaitOnHiveWriteQueue(__int64 a1, struct _KTHREAD *a2)
{
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v5; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v6; // rdx
  __int64 v7; // rbx
  struct _KLOCK_ENTRIES *v8; // r9
  unsigned __int64 v10; // rax
  _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]
  struct _LIST_ENTRY *Flink; // [rsp+50h] [rbp-18h]

  memset(&Object, 0, sizeof(Object));
  v12 = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  Flink = a2->Header.WaitListHead.Flink;
  a2->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&Object;
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
  CmpTraceHiveFlushStartWaitForActive();
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)a2, 0LL, 0LL, v4);
  v7 = (__int64)v5;
  if ( v5 )
  {
    KeAbPreWait(v5, v6);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  if ( v7 )
  {
    v10 = KeAbPreAcquire((__int64)a2, v7, 0LL, v8);
    KeAbPostReleaseEx(a2, v10);
  }
  CmpTraceHiveFlushFinishWaitForActive();
  return (unsigned int)v12;
}
