/*
 * XREFs of ?OnShowMaxRowsUpdated@CImmersiveLauncherApps@@UEAAJXZ @ 0x180290800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::OnShowMaxRowsUpdated(CHostElement **this)
{
  dword_18072D06C = 0;
  return CHostElement::_OnScaleChanged(this[53]);
}
