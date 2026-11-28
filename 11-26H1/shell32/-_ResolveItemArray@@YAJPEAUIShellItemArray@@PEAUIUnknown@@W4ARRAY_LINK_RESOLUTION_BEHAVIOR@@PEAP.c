/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18030A8C0
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180305314 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802FE7F0 (BindCtx_CreateWithObjectParam_2.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x180308154 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x180308EC4 (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _ResolveItemArray(__int64 a1, CDummyUnknown *a2, int a3, IShellItemArray **a4)
{
  CDummyUnknown *v5; // r12
  UINT v7; // esi
  int ItemCountWithOption; // ebx
  LPCITEMIDLIST *v9; // rdi
  void *v10; // rcx
  void *v11; // r14
  UINT v12; // eax
  CDummyUnknown *v13; // rdx
  const wchar_t *v14; // rcx
  int v15; // eax
  IUnknown *v16; // rcx
  void *v18; // [rsp+30h] [rbp-40h] BYREF
  CDummyUnknown *v19; // [rsp+38h] [rbp-38h]
  IShellItemArray **ppsiItemArray; // [rsp+40h] [rbp-30h]
  UINT cidl; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *v23; // [rsp+58h] [rbp-18h] BYREF

  ppsiItemArray = a4;
  v5 = a2;
  v19 = a2;
  v7 = 0;
  *a4 = 0LL;
  cidl = 0;
  ItemCountWithOption = _GetItemCountWithOption(a1, a3, &cidl);
  if ( ItemCountWithOption >= 0 )
  {
    v9 = 0LL;
    v18 = 0LL;
    punk = 0LL;
    ItemCountWithOption = ULongLongMult(cidl, 8uLL, (unsigned __int64 *)&punk);
    if ( ItemCountWithOption >= 0 )
    {
      ItemCountWithOption = CTCoAllocPolicy::Alloc(v10, 1, (SIZE_T)punk, &v18);
      v9 = (LPCITEMIDLIST *)v18;
    }
    if ( ItemCountWithOption >= 0 )
    {
      v11 = 0LL;
      v18 = 0LL;
      v12 = cidl;
      if ( cidl )
      {
        while ( 1 )
        {
          if ( ItemCountWithOption < 0 )
            goto LABEL_25;
          v23 = 0LL;
          ItemCountWithOption = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(
                                  a1,
                                  v7,
                                  &v23);
          if ( ItemCountWithOption < 0 )
            goto LABEL_22;
          if ( !_IsLink((struct IShellItem *)v23) )
          {
            ItemCountWithOption = SHGetIDListFromObject(v23, (LPITEMIDLIST *)&v9[v7]);
            goto LABEL_22;
          }
          if ( v11 )
            goto LABEL_18;
          ItemCountWithOption = -2147467259;
          if ( !a3 )
            break;
          if ( a3 != 1 )
          {
            if ( a3 == 2 )
              break;
            if ( a3 != 3 )
              goto LABEL_17;
          }
          v13 = v5;
          v14 = L"UI During Binding";
LABEL_16:
          v15 = BindCtx_CreateWithObjectParam_2((__int64)v14, v13, (LPBC *)&v18);
          v11 = v18;
          ItemCountWithOption = v15;
LABEL_17:
          if ( ItemCountWithOption >= 0 )
          {
LABEL_18:
            v16 = v23;
            v9[v7] = 0LL;
            punk = 0LL;
            ItemCountWithOption = ((__int64 (__fastcall *)(IUnknown *, void *, const GUID *, GUID *, IUnknown **))v16->lpVtbl[1].QueryInterface)(
                                    v16,
                                    v11,
                                    &BHID_LinkTargetItem,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &punk);
            if ( ItemCountWithOption >= 0 )
              ItemCountWithOption = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v9[v7]);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
            v5 = v19;
          }
LABEL_22:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
          ++v7;
          v12 = cidl;
          if ( v7 >= cidl )
          {
            if ( ItemCountWithOption < 0 )
              goto LABEL_25;
            goto LABEL_24;
          }
        }
        v13 = 0LL;
        v14 = L"Don't Resolve Link";
        goto LABEL_16;
      }
LABEL_24:
      ItemCountWithOption = SHCreateShellItemArrayFromIDLists(v12, v9, ppsiItemArray);
      v12 = cidl;
LABEL_25:
      FreeIDListArrayChild((LPVOID *)v9, v12);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
  }
  return (unsigned int)ItemCountWithOption;
}
