/*
 * XREFs of ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180439134
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180436200 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804372C0 (-GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@.c)
 *     ?GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180438270 (-GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180438FC0 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ReparseRelativeIDListFromFolder @ 0x1804E85D4 (ReparseRelativeIDListFromFolder.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_ConvertItem(
        const ITEMIDLIST **this,
        unsigned int a2,
        const struct _GUID *a3,
        int a4,
        const struct _GUID *riid,
        void **ppv)
{
  int v9; // esi
  int v10; // ecx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h]

  *ppv = 0LL;
  if ( a2 || !a3 || !LOWORD(a3->Data1) )
  {
    v9 = CHomeGroupUserGroupedFolder::_ConvertIDListType((CHomeGroupUserGroupedFolder *)this, a2, a3, (void **)&pidl);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( a3 && LOWORD(a3->Data1) )
    {
      v10 = (_DWORD)this + 24;
      if ( !this )
        v10 = 0;
      v9 = ReparseRelativeIDListFromFolder(v10, (_DWORD)a3, (_DWORD)pidl, a4 != 0);
      if ( v9 < 0 )
        goto LABEL_14;
      IUnknown_Set((IUnknown **)&pidl, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const struct _GUID *, void **))&pidl->mkid.cb)(pidl, riid, ppv);
LABEL_14:
    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    return (unsigned int)v9;
  }
  v9 = SHILCombine(this[15], (const ITEMIDLIST *)a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v9;
}
