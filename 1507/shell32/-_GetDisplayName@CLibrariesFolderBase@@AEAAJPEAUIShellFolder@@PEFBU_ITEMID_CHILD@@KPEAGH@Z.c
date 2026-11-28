/*
 * XREFs of ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180466608
 * Callers:
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18046575C (-GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180465C30 (-OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrariesFolderBase::_GetDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v9; // edi
  HRESULT v10; // esi
  const ITEMIDLIST *v11; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp+150h] BYREF

  pszPath[0] = 0;
  v9 = a4;
  if ( (a4 & 0xC000) == 0xC000 )
    v9 = a4 & 0xFFFF7FFF;
  if ( (a4 & 1) != 0 )
  {
    v10 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, v9, pszPath, 0x104u);
  }
  else
  {
    v11 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 80LL))(this);
    v10 = SHBindToFolderIDListParent(0LL, v11, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v10 = DisplayNameOfW(
            (CControlPanelCategoryFolder *)ppv,
            (const struct _ITEMID_CHILD *)ppidlLast,
            a4,
            pszPath,
            0x104u);
    if ( v10 >= 0 )
    {
      v10 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, v9 | 1, pszMore, 0x104u);
      if ( v10 >= 0 )
        v10 = PathCchAppend(pszPath, 0x104uLL, pszMore);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v10 >= 0 )
  {
    if ( (a4 & 0x4000) != 0 )
      PathRemoveExtensionW(pszPath);
    return (unsigned int)StringCchCopyW((char *)a5, a6, (char *)pszPath);
  }
  return (unsigned int)v10;
}
