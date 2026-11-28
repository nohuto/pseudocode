/*
 * XREFs of IPropertyStore_GetItem @ 0x18051BDB0
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?ComparePathCompleteItem@CImmersiveLauncherPathCompleteTask@@CAHPEBUIPropertyStoreCache@@0_J@Z @ 0x18027F4A0 (-ComparePathCompleteItem@CImmersiveLauncherPathCompleteTask@@CAHPEBUIPropertyStoreCache@@0_J@Z.c)
 * Callees:
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall IPropertyStore_GetItem(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  IDList = IPropertyStore_GetIDList(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, a3, a4);
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)IDList;
}
