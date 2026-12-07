/*
 * XREFs of ?ReleaseSessionModeChangeLock@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGSESSIONDATA::ReleaseSessionModeChangeLock(DXGSESSIONDATA *this)
{
  if ( *((struct _KTHREAD **)this + 2320) == KeGetCurrentThread() )
  {
    *((_QWORD *)this + 2320) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 2319, 0);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 4642);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 2319, 0);
  }
  KeLeaveCriticalRegion();
}
