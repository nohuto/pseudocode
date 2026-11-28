/*
 * XREFs of ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18046575C
 * Callers:
 *     ?GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803913D0 (-GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180466608 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetDisplayNameOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v8; // r8d
  HRESULT DisplayName; // esi
  struct IShellFolder *v11; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  v11 = a2;
  if ( !(unsigned int)IsSelf(1, &v11)
    && ((v8 & 0x4000) != 0 || v8 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, struct IShellFolder *))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         a2) )
  {
    DisplayName = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, GUID *, struct IShellFolder **, LPVOID *))(*(_QWORD *)this + 96LL))(
                    this,
                    a2,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v11,
                    &pv);
    if ( DisplayName >= 0 )
    {
      DisplayName = CLibrariesFolderBase::_GetDisplayName(this, v11, (const struct _ITEMID_CHILD *)pv, a3, psz, 260);
      if ( DisplayName >= 0 )
      {
        a4->uType = 0;
        DisplayName = SHStrDupW(psz, &a4->pOleStr);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, _QWORD, struct _STRRET *))(*(_QWORD *)this + 128LL))(
                           this,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)DisplayName;
}
