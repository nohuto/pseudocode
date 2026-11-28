/*
 * XREFs of ConstructStringFromCurrentDll @ 0x1805137D4
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F2E10 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 *     ?_CreateWindow@CPickerController@@IEAAJXZ @ 0x18041A410 (-_CreateWindow@CPickerController@@IEAAJXZ.c)
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 *     ?_GetUniqueNewFolderName@CPickerController@@AEAAJPEAPEAG@Z @ 0x18041BF2C (-_GetUniqueNewFolderName@CPickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180426070 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x18042D164 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?_SetDefaultCommitButtonText@CSaveActionBar@@AEAAJXZ @ 0x180436AB0 (-_SetDefaultCommitButtonText@CSaveActionBar@@AEAAJXZ.c)
 *     ?_SetItemModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ @ 0x180436C6C (-_SetItemModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ.c)
 *     ?LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z @ 0x18043B96C (-LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z.c)
 *     ?SetSelectAllState@CNavigationBar@@UEAAJW4NAVBAR_SELECTALL_STATE@@@Z @ 0x180441C30 (-SetSelectAllState@CNavigationBar@@UEAAJW4NAVBAR_SELECTALL_STATE@@@Z.c)
 *     ?_InitializeSortOrderDropdown@CNavigationBar@@AEAAJXZ @ 0x18044252C (-_InitializeSortOrderDropdown@CNavigationBar@@AEAAJXZ.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18000FBC0 (ConstructMessageStringW.c)
 */

__int64 ConstructStringFromCurrentDll(_QWORD *a1, unsigned __int16 a2, ...)
{
  _WORD *v3; // rax
  va_list v5; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v5, va);
  v3 = ConstructMessageStringW((__int64)&_ImageBase, a2, &v5);
  *a1 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
