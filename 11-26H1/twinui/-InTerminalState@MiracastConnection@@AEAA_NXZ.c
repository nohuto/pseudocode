/*
 * XREFs of ?InTerminalState@MiracastConnection@@AEAA_NXZ @ 0x1802FDE34
 * Callers:
 *     ?IsInTerminalState@MiracastConnection@@UEAA_NXZ @ 0x1802FE0E0 (-IsInTerminalState@MiracastConnection@@UEAA_NXZ.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1802FEB9C (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FF654 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     <none>
 */

bool __fastcall MiracastConnection::InTerminalState(MiracastConnection *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 36);
  return v1 == 4 || v1 == 6;
}
