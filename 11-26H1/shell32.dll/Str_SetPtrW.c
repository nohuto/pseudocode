/*
 * XREFs of Str_SetPtrW
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??1CFolderItems@@MEAA@XZ
 *     ??1CMenuBand@@EEAA@XZ
 *     ??1CMenuToolbarBase@@UEAA@XZ
 *     ??1CMergedFldrItem@@QEAA@XZ
 *     ??1CProgressDialog@@EEAA@XZ
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ??1CRegTreeOptions@@MEAA@XZ
 *     ??1CUserNotification@@AEAA@XZ
 *     ??1CWordWheel@@MEAA@XZ
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z
 *     ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z
 *     ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 * Callees:
 *     ??$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  unsigned __int16 *v2; // rbx
  void *v5; // rbx
  unsigned int v7; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  HANDLE v12; // rax
  unsigned __int16 *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  if ( psz )
  {
    v7 = lstrlenW(psz) + 1;
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapAllocArray<unsigned short>(ProcessHeap, v9, v10, v7, &v13) < 0 )
    {
      return 0;
    }
    v11 = v7;
    v2 = v13;
    StringCchCopyW(v13, v11, (unsigned __int16 *)psz);
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)ppsz, (__int64)v2);
  if ( v5 )
  {
    v12 = GetProcessHeap();
    CCv6s_HeapFree(v12, v5);
  }
  return 1;
}
