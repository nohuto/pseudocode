/*
 * XREFs of ?InTerminalState@MiracastConnection@@AEAA_NXZ
 * Callers:
 *     ?IsInTerminalState@MiracastConnection@@UEAA_NXZ
 *     ?Shutdown@MiracastConnection@@QEAAXXZ
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall MiracastConnection::InTerminalState(MiracastConnection *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 36);
  return v1 == 4 || v1 == 6;
}
