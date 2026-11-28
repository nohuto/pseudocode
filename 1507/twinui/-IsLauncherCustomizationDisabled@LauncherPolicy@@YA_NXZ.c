/*
 * XREFs of ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 *     ?NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F4B00 (-NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x180146BA4 (IsPolicyManager_GetPolicyStringPresent.c)
 *     IsSHRestrictedPresent @ 0x180147EDC (IsSHRestrictedPresent.c)
 */

bool __fastcall LauncherPolicy::IsLauncherCustomizationDisabled(LauncherPolicy *this)
{
  bool v1; // bl
  _WORD *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( IsSHRestrictedPresent()
    && (SHRestricted(REST_NOCHANGESTARMENU) || (unsigned int)SHWindowsPolicy(&POLID_LockedStartLayout)) )
  {
    v1 = 1;
  }
  if ( IsPolicyManager_GetPolicyStringPresent() )
  {
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    v1 = v1
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3),
          v4 = -1LL,
          v5 = -1LL,
          (int)PolicyManager_GetPolicyString(L"Start", L"StartLayout", &v3) >= 0)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3);
  }
  return v1;
}
