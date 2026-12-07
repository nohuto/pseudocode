/*
 * XREFs of ?StartDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?Activate@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

void __fastcall DXGADAPTER::StartDeadlockTrackers(DXGADAPTER *this)
{
  DXGADAPTER *i; // rdi

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 1259, 1, 0) )
  {
    WdLogSingleEntry0(9LL);
    WdLogGlobalForLineNumber = 12765;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 630, 0);
    *((_QWORD *)this + 631) = KeGetCurrentThread();
    for ( i = (DXGADAPTER *)*((_QWORD *)this + 633); i != (DXGADAPTER *)((char *)this + 5064); i = *(DXGADAPTER **)i )
    {
      DXGDEADLOCK_TRACKER::Activate((DXGADAPTER *)((char *)i - 224));
    }
    *((_QWORD *)this + 631) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 630, 0);
    KeLeaveCriticalRegion();
  }
}
