/*
 * XREFs of BindCtx_CreateWithObjectParam @ 0x18002448C
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18002431C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801E261C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFD10 (-GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU.c)
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x1803E8F10 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x1803EB9D0 (-v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1803EFCF0 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1803F30F0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 *     ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990 (--$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPicke.c)
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18040DD7C (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?OnNavigateToUNCPath@CPickerController@@UEAAJXZ @ 0x180416540 (-OnNavigateToUNCPath@CPickerController@@UEAAJXZ.c)
 *     ?_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z @ 0x18041A2F8 (-_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateToBarricadePage@CPickerController@@IEAAJXZ @ 0x18041D4F0 (-_NavigateToBarricadePage@CPickerController@@IEAAJXZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110 (-OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?GetTargetItem@?A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18052B594 (-GetTargetItem@-A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x180024538 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v6; // esi
  LPBC v7; // rdi
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam(ppbc, a1, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
  }
  return (unsigned int)v6;
}
