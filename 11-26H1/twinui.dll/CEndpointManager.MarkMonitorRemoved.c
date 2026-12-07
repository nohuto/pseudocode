/*
 * XREFs of ?MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z
 * Callers:
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEndpointManager::MarkMonitorRemoved(CEndpointManager *this, struct CEndpointMonitor *a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 32LL))(*((_QWORD *)a2 + 3));
  *((_BYTE *)a2 + 8) = 1;
}
