/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_SetMode_0
 *     memset_0
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder *a1, const ITEMIDLIST *a2, int a3, struct IBindCtx **a4)
{
  HRESULT (__stdcall *EnumObjects)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  const struct _GUID *v16; // rcx
  struct IBindCtx *v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v17 = 0LL;
  EnumObjects = (HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *))a1->lpVtbl[1].EnumObjects;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))EnumObjects)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &pvarg) >= 0 )
  {
    v17 = 0LL;
    if ( pvarg.vt != 13 || !pvarg.llVal )
    {
      v10 = -2147467262;
      if ( pvarg.vt != 9 || !pvarg.llVal )
      {
        goto LABEL_6;
      }
    }
    v9 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
           pvarg.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v17);
    goto LABEL_5;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
         a1,
         a2,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    memset_0(&pv, 0, sizeof(pv));
    v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
    if ( v10 < 0 )
    {
      goto LABEL_6;
    }
    v9 = _CreateFileSysBindCtx(v16, &pv, &v17);
LABEL_5:
    v10 = v9;
LABEL_6:
    VariantClear(&pvarg);
    goto LABEL_7;
  }
  v10 = SHCreateOriginalItemBindCtx(v14, a1, a2, v15, 0, &v17);
LABEL_7:
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      v12 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    }
    else
    {
      v12 = BindCtx_SetMode_0(v17, v11, a4);
    }
    v10 = v12;
    ((void (__fastcall *)(struct IBindCtx *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v10;
}
