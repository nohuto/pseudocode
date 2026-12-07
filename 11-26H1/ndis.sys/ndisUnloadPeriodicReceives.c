/*
 * XREFs of ndisUnloadPeriodicReceives
 * Callers:
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 * Callees:
 *     memset
 *     NdisAcquireRWLockWrite
 *     NdisFreeNetBufferListPool
 *     NdisFreeRWLock
 *     NdisReleaseRWLock
 */

void ndisUnloadPeriodicReceives()
{
  NDIS_HANDLE v0; // rbx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( Lock )
  {
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    if ( PoolHandle )
    {
      v0 = PoolHandle;
      PoolHandle = 0LL;
    }
    if ( ndisPeriodicReceives == 1 )
    {
      ndisPeriodicReceives = 0;
      ExDeleteNPagedLookasideList(&Lookaside);
      ExDeleteNPagedLookasideList(&stru_140123500);
      memset(&Lookaside, 0, sizeof(Lookaside));
      memset(&stru_140123500, 0, sizeof(stru_140123500));
    }
    NdisReleaseRWLock(Lock, &LockState);
    NdisFreeRWLock(Lock);
    if ( v0 )
    {
      NdisFreeNetBufferListPool(v0);
    }
  }
  if ( ndisPerCpuPoisonPills )
  {
    ExFreePoolWithTag(ndisPerCpuPoisonPills, 0);
    ndisPerCpuPoisonPills = 0LL;
  }
  if ( qword_140123448 )
  {
    ExFreePoolWithTag(qword_140123448, 0);
    qword_140123448 = 0LL;
  }
  if ( qword_140123440 )
  {
    ExFreePoolWithTag(qword_140123440, 0);
    qword_140123440 = 0LL;
  }
  if ( qword_140123438 )
  {
    ExFreePoolWithTag(qword_140123438, 0);
    qword_140123438 = 0LL;
  }
  if ( qword_140123430 )
  {
    ExFreePoolWithTag(qword_140123430, 0);
    qword_140123430 = 0LL;
  }
}
