/*
 * XREFs of VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callers:
 *     VrpLoadDifferencingHive
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     RtlInsertHeadCircularList
 *     VrpLockDiffHiveEntry
 *     VrpUnlockDiffHiveEntry
 */

void __fastcall VrpWaitForDiffHiveEntryTransitionOwnerToLeave(__int64 a1)
{
  struct _KLOCK_ENTRIES *v2; // r9
  AutoBoost *v3; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v4; // rdx
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  _KEVENT v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v9[0].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)KeGetCurrentThread();
  KeInitializeEvent(&v9[1], SynchronizationEvent, 0);
  v10 = 0LL;
  RtlInsertHeadCircularList((__int64 *)(a1 + 48), v9);
  VrpUnlockDiffHiveEntry(a1);
  v3 = (AutoBoost *)KeAbPreAcquire(a1 + 40, 0LL, 0LL, v2);
  v5 = (unsigned __int64)v3;
  if ( v3 )
  {
    KeAbPreWait(v3, v4);
  }
  KeWaitForSingleObject(&v9[1], Executive, 0, 0, 0LL);
  if ( v5 )
  {
    KeAbPreAcquire(a1 + 40, v5, 0LL, v8);
    KeAbPostReleaseEx((struct _KTHREAD *)(a1 + 40), v5);
  }
  VrpLockDiffHiveEntry(a1, v6, v7, v8);
}
