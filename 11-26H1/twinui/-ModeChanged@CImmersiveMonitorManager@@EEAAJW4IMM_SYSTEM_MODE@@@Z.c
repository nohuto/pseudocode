/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180273780
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18004592C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ModeChanged(__int64 a1, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *(_DWORD *)(a1 - 128 + 408) = a2;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)(a1 - 128), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0LL;
}
