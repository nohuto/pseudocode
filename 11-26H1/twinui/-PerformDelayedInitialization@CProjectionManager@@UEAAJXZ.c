/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180057E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x180056E38 (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180057EAC (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x180058088 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  CProjectionManager *v1; // rsi
  RTL_SRWLOCK *v3; // rdi
  int v4; // ebp
  int v5; // ebx

  v1 = (CProjectionManager *)((char *)this - 72);
  v3 = (RTL_SRWLOCK *)((char *)this + 184);
  v4 = CProjectionManager::_ComputeScreenMode((char *)this - 72);
  AcquireSRWLockExclusive(v3);
  *((_DWORD *)this + 44) = v4;
  v5 = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  LOBYTE(v5) = v4 != 1;
  CProjectionManager::_s_NotifySecondScreenAvailability(v5);
  CProjectionManager::_RecoverProjectionAppList(v1);
  return 0LL;
}
