/*
 * XREFs of ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805A03D0
 * Callers:
 *     ?GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180470530 (-GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805A1850 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetDisplayNameOf(
        CLibrariesFolderBase *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v8; // r8d
  __int64 v9; // rax
  HRESULT DisplayName; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  struct IShellFolder *v13; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( a2
    && !(unsigned int)ILIsEmpty(a2)
    && ((v8 & 0x4000) != 0 || v8 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         a2) )
  {
    v9 = *(_QWORD *)this;
    v13 = 0LL;
    pidl = 0LL;
    DisplayName = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, GUID *, struct IShellFolder **, LPITEMIDLIST *))(v9 + 96))(
                    this,
                    a2,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v13,
                    &pidl);
    if ( DisplayName >= 0 )
    {
      DisplayName = CLibrariesFolderBase::_GetDisplayName(this, v13, (const struct _ITEMID_CHILD *)pidl, a3, psz, 260);
      if ( DisplayName >= 0 )
      {
        a4->uType = 0;
        DisplayName = SHStrDupW(psz, &a4->pOleStr);
      }
      ILFree(pidl);
      ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)this + 128LL))(
                           this,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)DisplayName;
}
