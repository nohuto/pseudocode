/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D520
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18050D944 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180045E20 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ILFree @ 0x1800AF220 (ILFree.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ILGetNext @ 0x1800BE650 (ILGetNext.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHValidateUNC @ 0x180243190 (SHValidateUNC.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D144 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        LPITEMIDLIST *a3)
{
  volatile __int64 *v3; // r15
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v7; // rcx
  BOOL v9; // eax
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  __int64 v11; // rdx
  struct IBindCtx *v12; // r8
  int v13; // r14d
  struct _ITEMIDLIST_RELATIVE *v14; // rsi
  LPITEMIDLIST i; // rax
  __int64 v16; // rdx
  struct IBindCtx *v17; // r8
  const ITEMIDLIST *v18; // rbx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  v3 = (volatile __int64 *)((char *)this + 8);
  *a3 = 0LL;
  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  pidl = 0LL;
  v9 = ILIsEqual(v7, v5);
  v10 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    v13 = SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( *(_DWORD *)this != 16 && *(_DWORD *)this != 4 || IsNotifiedItemValid(*((LPCITEMIDLIST *)this + 2), v11, v12) )
    {
      v14 = (struct _ITEMIDLIST_RELATIVE *)pidl;
      goto LABEL_19;
    }
    v14 = (struct _ITEMIDLIST_RELATIVE *)pidl;
    goto LABEL_18;
  }
  v13 = SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v13 < 0 )
    return (unsigned int)v13;
  for ( i = (LPITEMIDLIST)ILIsParent(*((_WORD **)this + 2), *(_WORD **)v3, 0); ; i = ILGetNext(v18) )
  {
    v14 = (struct _ITEMIDLIST_RELATIVE *)pidl;
    v18 = i;
    if ( !IsNotifiedItemValid(pidl, v16, v17) )
      break;
    if ( !v18 || !v18->mkid.cb )
      goto LABEL_19;
    v13 = SHILCloneFirst(v18, &ppidl);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v13 = _ILCombineAndFree(v14, (struct _ITEMIDLIST_RELATIVE *)ppidl, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( v13 < 0 )
      return (unsigned int)v13;
  }
  if ( v14 && *(_WORD *)v14 )
LABEL_18:
    ILRemoveLastID((LPITEMIDLIST)v14);
LABEL_19:
  if ( v13 >= 0 )
  {
    v13 = SHGetNameFromIDList((LPCITEMIDLIST)v14, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
    if ( v13 >= 0 )
    {
      if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
      {
        *a3 = (LPITEMIDLIST)v14;
        v14 = 0LL;
      }
      else
      {
        v13 = SHILCloneFirst((const ITEMIDLIST *)v14, a3);
        if ( v13 >= 0
          && IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                 ppvOut,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &punk) >= 0 )
          {
            if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
            {
              Pidl_Set(v3, ppidl);
              ILFree(ppidl);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      CoTaskMemFree(pidl);
    }
    ILFree(v14);
  }
  return (unsigned int)v13;
}
