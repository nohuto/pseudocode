/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18052226C
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall GetShouldNavPaneShowLibrariesFromRegistry(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int BOOLWithREGSAM; // eax
  unsigned int v5; // ecx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                     (const WCHAR *)L"System.IsPinnedToNameSpaceTree",
                     a4,
                     &v7);
  v5 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v7 != 0;
  return v5;
}
