/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18005D24C (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1800667F0 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180080700 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     BindCtx_SetMode_0 @ 0x1802C22B8 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1802C54F0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  HRESULT v9; // eax
  HRESULT v10; // ebx
  __int64 v11; // rdx
  HRESULT v12; // eax
  __int64 v14; // rcx
  struct IBindCtx *v15; // rcx
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0LL;
  GetDetailsEx = a1->lpVtbl->GetDetailsEx;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &pvarg) >= 0 )
  {
    v16 = 0LL;
    if ( pvarg.vt != 13 || !pvarg.llVal )
    {
      v10 = -2147467262;
      if ( pvarg.vt != 9 || !pvarg.llVal )
        goto LABEL_6;
    }
    v9 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
           pvarg.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v16);
    goto LABEL_5;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    memset_0(&pv, 0, sizeof(pv));
    v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
    if ( v10 < 0 )
      goto LABEL_6;
    v9 = _CreateFileSysBindCtx(v15, &pv, &v16);
LABEL_5:
    v10 = v9;
LABEL_6:
    VariantClear(&pvarg);
    goto LABEL_7;
  }
  v10 = SHCreateOriginalItemBindCtx(v14, a1, a2);
LABEL_7:
  if ( v10 >= 0 )
  {
    if ( a3 )
      v12 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v12 = BindCtx_SetMode_0(v16, v11, a4);
    v10 = v12;
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v10;
}
