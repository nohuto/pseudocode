/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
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
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  const struct _GUID *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v18; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  EnumObjects = (HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *))a1->lpVtbl[1].EnumObjects;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))EnumObjects)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v9 = -2147467262;
    if ( varIn.vt != 13 && varIn.vt != 9 || !varIn.llVal )
    {
      goto LABEL_10;
    }
    v10 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))varIn.llVal)(
            varIn.llVal,
            &GUID_0000000e_0000_0000_c000_000000000046,
            &v18);
    goto LABEL_9;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl[1].EnumObjects)(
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
    v10 = _CreateFileSysBindCtx(v13, &pv, &v18);
LABEL_9:
    v9 = v10;
    goto LABEL_10;
  }
  v9 = SHCreateOriginalItemBindCtx(v11, a1, a2, v12, v17, &v18);
LABEL_12:
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v15 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v18->lpVtbl->QueryInterface)(
              v18,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    }
    else
    {
      v15 = BindCtx_SetMode_0(v18, v14, a4);
    }
    v9 = v15;
    ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)v9;
}
