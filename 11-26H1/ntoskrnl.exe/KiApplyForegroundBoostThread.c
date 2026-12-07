/*
 * XREFs of KiApplyForegroundBoostThread
 * Callers:
 *     KiProcessPendingForegroundBoosts
 * Callees:
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadPriority
 *     KiHvEnlightenedGuestPriorityKick
 *     KiPrepareReadyThreadForRescheduling
 *     KiReleaseThreadStateLock
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSetForegroundBoost
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateThreadPriority
 */

char __fastcall KiApplyForegroundBoostThread(struct _KTHREAD *a1, __int64 *a2)
{
  unsigned __int64 v3; // rcx
  int v4; // ebx
  char v5; // r12
  int v6; // eax
  __int64 v7; // rdx
  int Priority; // r9d
  int v9; // esi
  struct _KPRCB *CurrentPrcb; // r13
  int v11; // ebp
  struct _KPRCB *v12; // r14
  int v13; // ebx
  int v14; // ebx
  _KTHREAD *NextThread; // rbx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  struct _KPRCB *v19[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+50h] [rbp-48h]

  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = KiAcquireThreadStateLockForWrite((__int64)a1, (__int64 *)v19);
  v5 = 0;
  if ( (*(_DWORD *)&a1->Process->0 & 0x2000) == 0
    || (*((_DWORD *)&a1->0 + 1) & 8) != 0
    || a1->Priority <= 0
    || (KiSetForegroundBoost((__int64)a1),
        v6 = KiComputeThreadPriority(a1, 0, 0),
        Priority = a1->Priority,
        v9 = v6,
        v6 <= Priority) )
  {
    KiReleaseThreadStateLock(v3, (__int64)v19);
    return v5;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = 0;
  v12 = v19[0];
  v5 = 1;
  v13 = v4 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        KiUpdateThreadPriority(0LL, v7, (__int64)a1, v6, 0);
        goto LABEL_15;
      }
      KiUpdateThreadPriority((__int64)v19[0], v7, (__int64)a1, v6, 1);
      goto LABEL_10;
    }
    NextThread = v19[0]->NextThread;
    KiUpdateThreadPriority((__int64)v19[0], v7, (__int64)a1, v6, NextThread == 0LL);
    if ( !NextThread && a1->WaitBlockFill6[68] == 2 )
    {
LABEL_10:
      v11 = v9;
    }
  }
  else
  {
    KiRemoveThreadFromAnyReadyQueue(v19[0], v20, (__int64)a1, Priority);
    KiUpdateThreadPriority(0LL, v16, (__int64)a1, v9, 0);
    KiPrepareReadyThreadForRescheduling((__int64)a1, v9, a2);
  }
LABEL_15:
  KiUpdateSharedReadyQueueAffinityThread(0LL, (__int64)a1);
  KiReleaseThreadStateLock(v17, (__int64)v19);
  if ( v11 > 0 )
  {
    KiHvEnlightenedGuestPriorityKick((__int64)CurrentPrcb, (__int64)v12, v11);
  }
  return v5;
}
