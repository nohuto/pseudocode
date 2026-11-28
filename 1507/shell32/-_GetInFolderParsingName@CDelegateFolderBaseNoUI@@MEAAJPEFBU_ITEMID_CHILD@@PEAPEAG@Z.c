/*
 * XREFs of ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18050A460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetParsingNameFromPropertyStore @ 0x180507EC8 (SHGetParsingNameFromPropertyStore.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A618 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int PropertyStorageFromIDList; // esi
  void *v6; // [rsp+48h] [rbp+20h] BYREF

  PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                this,
                                a2,
                                &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                &v6);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = SHGetParsingNameFromPropertyStore(0LL, (__int64)v6, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
