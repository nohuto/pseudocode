/*
 * XREFs of ?OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18029BC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180294A64 (-_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_OnBackgroundColorChange@CHostElement@@AEAAXXZ @ 0x18029C018 (-_OnBackgroundColorChange@CHostElement@@AEAAXXZ.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CHostElement::OnThemeChanged(CHostElement *this, struct DirectUI::ThemeChangedEvent *a2)
{
  CImmersiveLauncherApps *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  if ( !*(_WORD *)((char *)this + 417) )
  {
    *((_BYTE *)this + 417) = 1;
    CHostElement::_OnBackgroundColorChange(this);
    CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_drmLauncherApps, DEVICE_SCALE_FACTOR_INVALID, this);
    v3 = (CImmersiveLauncherApps *)*((_QWORD *)this + 57);
    if ( *((_BYTE *)v3 + 794) )
      CImmersiveLauncherApps::_RefreshControls(v3, 0);
    *((_BYTE *)this + 417) = 0;
  }
}
