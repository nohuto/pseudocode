/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800D0050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiDeviceManager::PerformDelayedInitialization(CEdgeUiDeviceManager *this)
{
  return CEdgeUiDeviceManager::_RegisterAllDevices((CEdgeUiDeviceManager *)((char *)this - 16));
}
