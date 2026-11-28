/*
 * XREFs of ?SetSite@CLauncherSettingsUI@@UEAAJPEAUIUnknown@@@Z @ 0x1804527B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Initialize@CLauncherSettingsUI@@AEAAJXZ @ 0x180452F28 (-_Initialize@CLauncherSettingsUI@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::SetSite(CHostExperienceManager **this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 1, (CHostExperienceManager *)a2);
  if ( a2 )
    CLauncherSettingsUI::_Initialize((CLauncherSettingsUI *)(this - 2));
  return 0LL;
}
