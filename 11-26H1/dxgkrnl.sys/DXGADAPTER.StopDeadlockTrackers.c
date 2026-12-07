/*
 * XREFs of ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 * Callees:
 *     ?Cancel@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

void __fastcall DXGADAPTER::StopDeadlockTrackers(DXGADAPTER *this)
{
  DXGADAPTER *i; // rdi

  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1259, 0, 1) == 1 )
  {
    WdLogSingleEntry0(9LL);
    WdLogGlobalForLineNumber = 12788;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 630, 0);
    *((_QWORD *)this + 631) = KeGetCurrentThread();
    for ( i = (DXGADAPTER *)*((_QWORD *)this + 633); i != (DXGADAPTER *)((char *)this + 5064); i = *(DXGADAPTER **)i )
    {
      DXGDEADLOCK_TRACKER::Cancel((DXGADAPTER *)((char *)i - 224));
    }
    *((_QWORD *)this + 631) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 630, 0);
    KeLeaveCriticalRegion();
  }
}
