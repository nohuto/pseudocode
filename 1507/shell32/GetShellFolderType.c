/*
 * XREFs of GetShellFolderType @ 0x1800F6D04
 * Callers:
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800F6D7C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800F6E88 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1802A8F78 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347AA0 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804BFF48 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     GetShellFolderTypeFromItem @ 0x1800644A0 (GetShellFolderTypeFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetShellFolderType(const ITEMIDLIST *a1, GUID *a2)
{
  int ShellFolderTypeFromItem; // esi
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = FOLDERTYPEID_Generic;
  ShellFolderTypeFromItem = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ShellFolderTypeFromItem >= 0 )
  {
    ShellFolderTypeFromItem = GetShellFolderTypeFromItem((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ShellFolderTypeFromItem;
}
