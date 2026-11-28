/*
 * XREFs of ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704
 * Callers:
 *     ?OnShowMaxRowsUpdated@CImmersiveLauncherApps@@UEAAJXZ @ 0x180290800 (-OnShowMaxRowsUpdated@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?OnShowMoreAPVAppsUpdated@CImmersiveLauncherApps@@UEAAJXZ @ 0x180290820 (-OnShowMoreAPVAppsUpdated@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029B870 (-OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029BCD0 (-WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RecalculateLayout@CImmersiveLauncherApps@@AEAAXAEBUCRect@Geometry@@@Z @ 0x1802948A0 (-_RecalculateLayout@CImmersiveLauncherApps@@AEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180294A64 (-_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_UpdateAtlasHints@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296934 (-_UpdateAtlasHints@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ??$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@Z @ 0x18029B1EC (--$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_l.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CHostElement::_OnScaleChanged(CImmersiveLauncherApps **this)
{
  unsigned int updated; // eax
  CImmersiveLauncherApps *v3; // rbx
  unsigned int v4; // esi
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+50h] [rbp+8h] BYREF

  ElementWalkAll<_lambda_80d98573d076b29d5d7f633f34ee48f3_>((__int64)this, (__int64)&v8);
  updated = CDUIResourceManager::UpdateSheets(
              (CDUIResourceManager *)g_drmLauncherApps,
              DEVICE_SCALE_FACTOR_INVALID,
              (struct DirectUI::Element *)this);
  v3 = this[57];
  v4 = updated;
  if ( *((_BYTE *)v3 + 794) )
  {
    CImmersiveLauncherApps::_UpdateAtlasHints(this[57]);
    CImmersiveLauncherApps::_RecalculateLayout(v3, (CImmersiveLauncherApps *)((char *)v3 + 1560));
    CImmersiveLauncherApps::_RefreshControls(v3, 1u);
  }
  v7 = ImmersiveScaleChangeEventType;
  DirectUI::Element::BroadcastEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v6);
  return v4;
}
