/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CC980
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1801CC750 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053F770 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        LPCITEMIDLIST *this,
        struct IUnknown *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  LPCITEMIDLIST *v3; // r15
  BOOL v7; // eax
  const ITEMIDLIST *v8; // rcx
  int v9; // edi
  LPITEMIDLIST v10; // rbx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  ITEMIDLIST *v12; // rcx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  v3 = this + 1;
  pidl = 0LL;
  v7 = ILIsEqual(this[1], this[2]);
  v8 = this[2];
  if ( !v7 )
  {
    if ( !v8 )
      return (unsigned int)-2147024809;
    pidl = ILClone(v8);
    v10 = pidl;
    if ( !pidl )
      return (unsigned int)-2147024882;
    v9 = 0;
    v11 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild((LPITEMIDLIST)this[2], *v3);
    if ( !(unsigned int)ILIsEmpty(v11) )
    {
      ILFree(v10);
      v9 = SHILClone(*v3, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = pidl;
    }
    if ( !IsNotifiedItemValid((const struct _ITEMIDLIST_ABSOLUTE *)v10) )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v10) )
      {
        ILRemoveLastID(v12);
        if ( IsNotifiedItemValid((const struct _ITEMIDLIST_ABSOLUTE *)v10) )
          goto LABEL_15;
      }
    }
    goto LABEL_16;
  }
  v9 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4)
    && !IsNotifiedItemValid((const struct _ITEMIDLIST_ABSOLUTE *)this[2]) )
  {
    v10 = pidl;
    ILRemoveLastID(pidl);
  }
  else
  {
    v10 = pidl;
  }
LABEL_15:
  if ( v9 >= 0 )
  {
LABEL_16:
    pidl = 0LL;
    v9 = SHGetNameFromIDList(v10, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
    if ( v9 >= 0 )
    {
      if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
      {
        *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v10;
        v10 = 0LL;
      }
      else
      {
        v9 = SHILCloneFirst(v10, a3);
        if ( v9 >= 0 )
        {
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 a2,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                 &ppvOut) >= 0 )
          {
            punk = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &punk) >= 0 )
            {
              ppidl = 0LL;
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                Pidl_Set((volatile __int64 *)v3, ppidl);
                ILFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
      CoTaskMemFree(pidl);
    }
    ILFree(v10);
  }
  return (unsigned int)v9;
}
