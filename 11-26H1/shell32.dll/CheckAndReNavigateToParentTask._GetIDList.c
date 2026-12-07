/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Pidl_Set
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        LPCITEMIDLIST *this,
        struct IUnknown *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  LPCITEMIDLIST *v3; // r15
  BOOL v7; // eax
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  struct IBindCtx *v11; // r8
  LPITEMIDLIST v12; // rbx
  const struct _ITEMIDLIST_RELATIVE *v13; // rax
  __int64 v14; // rdx
  struct IBindCtx *v15; // r8
  ITEMIDLIST *v16; // rcx
  __int64 v17; // rdx
  struct IBindCtx *v18; // r8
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
    {
      return (unsigned int)-2147024809;
    }
    pidl = ILClone(v8);
    v12 = pidl;
    if ( !pidl )
    {
      return (unsigned int)-2147024882;
    }
    v10 = 0;
    v13 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild((LPITEMIDLIST)this[2], *v3);
    if ( !(unsigned int)ILIsEmpty(v13) )
    {
      ILFree(v12);
      v10 = SHILClone(*v3, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
      v12 = pidl;
    }
    if ( !IsNotifiedItemValid(v12, v14, v15) )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v12) )
      {
        ILRemoveLastID(v16);
        if ( IsNotifiedItemValid(v12, v17, v18) )
        {
          goto LABEL_15;
        }
      }
    }
    goto LABEL_16;
  }
  v10 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4) && !IsNotifiedItemValid(this[2], v9, v11) )
  {
    v12 = pidl;
    ILRemoveLastID(pidl);
  }
  else
  {
    v12 = pidl;
  }
LABEL_15:
  if ( v10 >= 0 )
  {
LABEL_16:
    pidl = 0LL;
    v10 = SHGetNameFromIDList(v12, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
    if ( v10 >= 0 )
    {
      if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
      {
        *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
        v12 = 0LL;
      }
      else
      {
        v10 = SHILCloneFirst(v12, a3);
        if ( v10 >= 0 )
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
    ILFree(v12);
  }
  return (unsigned int)v10;
}
