/*
 * XREFs of ConvertIDListEnumMode @ 0x1804F44D0
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18012AEA0 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     SHBrowseForFolderA @ 0x18025DAD0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025DCC0 (SHBrowseForFolderW.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18036019C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18036045C (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ConvertItemEnumMode @ 0x1800BF008 (ConvertItemEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ConvertIDListEnumMode(int a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v5; // esi
  IUnknown *punk; // [rsp+40h] [rbp+18h] BYREF
  void *ppv; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  v5 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = ConvertItemEnumMode(a1, (struct IShellItem *)ppv, 1, (void **)&punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
