/*
 * XREFs of ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038303C
 * Callers:
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180381C18 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18038404C (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeDialog::_FindItemInView(
        CScopeDialog *this,
        struct IFolderView2 *a2,
        IUnknown *a3,
        LPITEMIDLIST *a4)
{
  int i; // ebx
  int v8; // esi
  unsigned int v9; // r14d
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  LPVOID v13; // [rsp+30h] [rbp-38h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+38h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  i = SHGetIDListFromObject(a3, &ppidl);
  if ( i >= 0 )
  {
    v8 = 0;
    v9 = 0;
    for ( i = ((__int64 (__fastcall *)(struct IFolderView2 *, __int64, int *))a2->lpVtbl->ItemCount)(a2, 2LL, &v16);
          i >= 0;
          ++v9 )
    {
      if ( v8 || (int)v9 >= v16 )
        break;
      i = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, LPVOID *))a2->lpVtbl->Item)(a2, v9, &v13);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(_QWORD, LPVOID, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 15) + 112LL))(
              *((_QWORD *)this + 15),
              v13,
              &v14);
        if ( i >= 0 )
        {
          i = SHILCloneFirst((const ITEMIDLIST *)v13, (LPITEMIDLIST *)&pv);
          if ( i >= 0 )
          {
            i = SHILCombine((const ITEMIDLIST *)v14, (const ITEMIDLIST *)pv, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
            if ( i >= 0 )
            {
              if ( ILIsEqual(pidl1, ppidl) )
              {
                v8 = 1;
                i = SHILCloneFirst((const ITEMIDLIST *)v13, a4);
              }
              CoTaskMemFree((LPVOID)pidl1);
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v14);
        }
        CoTaskMemFree(v13);
      }
    }
    CoTaskMemFree(ppidl);
    if ( i >= 0 )
      return v8 == 0 ? 0x80004005 : 0;
  }
  return (unsigned int)i;
}
