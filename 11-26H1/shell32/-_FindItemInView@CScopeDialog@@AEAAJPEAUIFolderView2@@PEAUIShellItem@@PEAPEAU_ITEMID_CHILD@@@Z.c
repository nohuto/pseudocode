/*
 * XREFs of ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180451774
 * Callers:
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180450708 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1804527DC (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_FindItemInView(
        CScopeDialog *this,
        struct IFolderView2 *a2,
        IUnknown *a3,
        struct _ITEMID_CHILD **a4)
{
  int i; // ebx
  struct IFolderView2Vtbl *lpVtbl; // rax
  int v9; // edi
  unsigned int v10; // esi
  struct IFolderView2Vtbl *v11; // rax
  __int64 v12; // rcx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-40h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-38h] BYREF
  LPITEMIDLIST v16; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST v17; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppidl = 0LL;
  i = SHGetIDListFromObject(a3, &ppidl);
  if ( i >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0;
    v19 = 0;
    v10 = 0;
    for ( i = ((__int64 (__fastcall *)(struct IFolderView2 *, __int64, int *))lpVtbl->ItemCount)(a2, 2LL, &v19);
          i >= 0;
          ++v10 )
    {
      if ( v9 || (int)v10 >= v19 )
        break;
      v11 = a2->lpVtbl;
      v16 = 0LL;
      i = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, LPITEMIDLIST *))v11->Item)(a2, v10, &v16);
      if ( i >= 0 )
      {
        v12 = *((_QWORD *)this + 15);
        v17 = 0LL;
        i = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v12 + 112LL))(v12, v16, &v17);
        if ( i >= 0 )
        {
          pidl = 0LL;
          i = SHILCloneFirst(v16, (struct _ITEMID_CHILD **)&pidl);
          if ( i >= 0 )
          {
            pidl1 = 0LL;
            i = SHILCombine(v17, pidl, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
            if ( i >= 0 )
            {
              if ( ILIsEqual(pidl1, ppidl) )
              {
                v9 = 1;
                i = SHILCloneFirst(v16, a4);
              }
              ILFree((LPITEMIDLIST)pidl1);
            }
            ILFree(pidl);
          }
          ILFree(v17);
        }
        ILFree(v16);
      }
    }
    ILFree(ppidl);
    if ( i >= 0 )
      return v9 == 0 ? 0x80004005 : 0;
  }
  return (unsigned int)i;
}
