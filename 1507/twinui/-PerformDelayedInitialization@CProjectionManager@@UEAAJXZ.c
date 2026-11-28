/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800F6D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800F6C60 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1800F6FBC (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1800F7290 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  int v2; // ebx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((__int64)this - 56);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
    (CAutoSRWExclusiveLock *)&SRWLock,
    (CProjectionManager *)((char *)this + 168));
  v3 = SRWLock;
  *((_DWORD *)this + 40) = v2;
  ReleaseSRWLockExclusive(v3);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2 != 1);
  CProjectionManager::_RecoverProjectionAppList((CProjectionManager *)((char *)this - 56));
  return 0LL;
}
