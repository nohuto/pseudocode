/*
 * XREFs of Str_SetPtrW @ 0x1800ABFB0
 * Callers:
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x18000C130 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18000C1D0 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18000C34C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18000C6B4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18000CC88 (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x18005D360 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0 (--1CMenuBand@@EEAA@XZ.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18005EE8C (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18005F574 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180088950 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x180088AA0 (--1CWordWheel@@MEAA@XZ.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800C3C30 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800F1980 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1A14 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800F1D00 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F26E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800F2AC0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010C8B4 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18010DB50 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011BFE8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011D3EC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULEINFO@@@Z @ 0x18011DAB8 (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULEINFO@@@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x18011E250 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180125ED8 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x180126FC0 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x180127090 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 *     ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801EE030 (-SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801EE070 (-SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ??_GCInfoTip@@AEAAPEAXI@Z @ 0x1802252BC (--_GCInfoTip@@AEAAPEAXI@Z.c)
 *     ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z @ 0x180225770 (-SetPrefixText@CInfoTip@@UEAAJPEBG@Z.c)
 *     ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x18027BCC0 (-SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802BD8FC (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1802BDC10 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802BE4E0 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE91C (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BEAA0 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BEBD4 (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802C07FC (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1802C2B50 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x1802C2C14 (-Init@CMergedFldrItem@@QEAAHPEAV1@@Z.c)
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1802F7590 (--_ECRegTreeOptions@@MEAAPEAXI@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1802F8A90 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x18032A8C0 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18032CB9C (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x18034EFB0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18038AA94 (--1CUserNotification@@AEAA@XZ.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BA168 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1803BAE50 (-SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1803BAE90 (-SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DF744 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F00A0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F0204 (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CStartMenuCallbackBase@@MEAA@XZ @ 0x18049A808 (--1CStartMenuCallbackBase@@MEAA@XZ.c)
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x18049A8A0 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 *     ??_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z @ 0x18049A928 (--_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z.c)
 *     ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x18049A984 (-CheckInstalled@CDarwinAd@@QEAAXXZ.c)
 *     ?IsFileRestrictedByPolicyOrSystemMetrics@CStartMenuGroupPolicyFilter@@MEAAJPEBG@Z @ 0x18049AC90 (-IsFileRestrictedByPolicyOrSystemMetrics@CStartMenuGroupPolicyFilter@@MEAAJPEBG@Z.c)
 *     ?_InitializePrograms@CStartMenuCallbackBase@@IEAAXXZ @ 0x18049B250 (-_InitializePrograms@CStartMenuCallbackBase@@IEAAXXZ.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804C11C0 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804C1740 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x1804C2F04 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C3818 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180511BC4 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x180528840 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180529568 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18053054C (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x180530740 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  _WORD *v4; // rbx
  void *v5; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  HANDLE ProcessHeap; // rcx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  char *v12; // rsi
  __int16 v13; // ax
  HANDLE v14; // rax
  __int64 v15; // rcx

  v4 = 0LL;
  if ( psz )
  {
    v7 = lstrlenW(psz) + 1;
    v8 = v7;
    ProcessHeap = GetProcessHeap();
    if ( !is_mul_ok(2uLL, v7) )
      return 0;
    v4 = HeapAlloc(ProcessHeap, (2 * (unsigned __int128)v7) >> 64, 2LL * v7);
    if ( !v4 )
      return 0;
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    {
      if ( v8 )
        *v4 = 0;
    }
    else
    {
      v10 = 2147483646 - v8;
      v11 = v4;
      v12 = (char *)((char *)psz - (char *)v4);
      do
      {
        if ( !(v10 + v8) )
          break;
        v13 = *(_WORD *)((char *)v11 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v11++ = v13;
        --v8;
      }
      while ( v8 );
      if ( !v8 )
        --v11;
      *v11 = 0;
    }
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)ppsz, (__int64)v4);
  if ( v5 )
  {
    v14 = GetProcessHeap();
    if ( !HeapFree(v14, 0, v5) )
      HRESULTFromLastErrorError(v15);
  }
  return 1;
}
