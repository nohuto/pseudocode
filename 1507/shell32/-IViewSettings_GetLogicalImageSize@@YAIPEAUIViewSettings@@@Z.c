/*
 * XREFs of ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18007EDE0 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18007EE60 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180081EA0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18012F400 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180275D3C (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18027A0C0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18027FB84 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802890C4 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IViewSettings_GetLogicalImageSize(struct IViewSettings *a1)
{
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  SecuritySet = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, BOOL *))(*(_QWORD *)a1 + 48LL))(a1, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
