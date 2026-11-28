/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1802AEFA4
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1802AF14C (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180287150 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode_0 @ 0x1802AE054 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1802B0D84 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  HRESULT v9; // ebx
  HRESULT v10; // eax
  __int64 v11; // rcx
  const struct _GUID *v12; // rcx
  __int64 v13; // rdx
  HRESULT v14; // eax
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0LL;
  GetDetailsEx = a1->lpVtbl->GetDetailsEx;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v9 = -2147467262;
    if ( varIn.vt != 13 && varIn.vt != 9 || !varIn.llVal )
      goto LABEL_10;
    v10 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))varIn.llVal)(
            varIn.llVal,
            &GUID_0000000e_0000_0000_c000_000000000046,
            &v16);
    goto LABEL_9;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    memset_0(&pv, 0, sizeof(pv));
    v9 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v9 < 0 )
    {
LABEL_10:
      VariantClear(&varIn);
      goto LABEL_12;
    }
    v10 = _CreateFileSysBindCtx(v12, &pv, &v16);
LABEL_9:
    v9 = v10;
    goto LABEL_10;
  }
  v9 = SHCreateOriginalItemBindCtx(v11, a1, a2);
LABEL_12:
  if ( v9 >= 0 )
  {
    if ( a3 )
      v14 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->QueryInterface)(
              v16,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v14 = BindCtx_SetMode_0(v16, v13, a4);
    v9 = v14;
    ((void (__fastcall *)(struct IBindCtx *))v16->Release)(v16);
  }
  return (unsigned int)v9;
}
