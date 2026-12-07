/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  RTL_SRWLOCK *v1; // rsi
  RTL_SRWLOCK *v3; // rdi
  int v4; // ebp
  unsigned int v5; // ebx

  v1 = (RTL_SRWLOCK *)((char *)this - 72);
  v3 = (RTL_SRWLOCK *)((char *)this + 184);
  v4 = CProjectionManager::_ComputeScreenMode((__int64)this - 72);
  AcquireSRWLockExclusive(v3);
  *((_DWORD *)this + 44) = v4;
  v5 = 0;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
  LOBYTE(v5) = v4 != 1;
  CProjectionManager::_s_NotifySecondScreenAvailability(v5);
  CProjectionManager::_RecoverProjectionAppList(v1);
  return 0LL;
}
