/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180081EA0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180082090 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800838D0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18012F400 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180273A50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x180275840 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180275910 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180275D3C (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x180276390 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180276F20 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1802782F0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18027A0C0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x18027CF6C (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18027F048 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18027FB84 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1802859D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180285A40 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180288294 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802890C4 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ViewModeFromLogicalViewMode @ 0x1800B2B30 (ViewModeFromLogicalViewMode.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  BOOL v2; // edi
  unsigned int v3; // esi
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  SecuritySet = 1;
  if ( a1 )
    (*(void (__fastcall **)(struct IViewSettings *, BOOL *))(*(_QWORD *)a1 + 40LL))(a1, &SecuritySet);
  v3 = ViewModeFromLogicalViewMode();
  if ( v3 == 1 )
  {
    SecuritySet = 0;
    if ( a1 )
    {
      (*(void (__fastcall **)(struct IViewSettings *, BOOL *))(*(_QWORD *)a1 + 64LL))(a1, &SecuritySet);
      v2 = SecuritySet;
    }
    if ( (v2 & 0x20020) == 0 && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
      return 2;
  }
  return v3;
}
