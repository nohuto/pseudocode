/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18051B234
 * Callers:
 *     GetParsingBindCtxFromItem @ 0x18051B448 (GetParsingBindCtxFromItem.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHCreateOriginalItemBindCtx @ 0x18051B5C8 (SHCreateOriginalItemBindCtx.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18052A2B8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode @ 0x18052A378 (BindCtx_SetMode.c)
 *     QueryInterfaceVariant @ 0x180545B78 (QueryInterfaceVariant.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v11; // ecx
  int v12; // r9d
  struct IBindCtx *v13; // rcx
  HRESULT v14; // esi
  HRESULT v15; // eax
  int v17; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v18; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  lpVtbl = a1->lpVtbl;
  v18 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v10 = QueryInterfaceVariant(&varIn, v9, &v18);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v14 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v14 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = _CreateFileSysBindCtx(v13, &pv, &v18);
LABEL_6:
    v14 = v10;
    goto LABEL_7;
  }
  v14 = SHCreateOriginalItemBindCtx(v11, (int)a1, (int)a2, v12, v17, &v18);
LABEL_9:
  if ( v14 >= 0 )
  {
    if ( a3 )
      v15 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v18->QueryInterface)(
              v18,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v15 = BindCtx_SetMode(v18, 0LL, a4);
    v14 = v15;
    ((void (__fastcall *)(struct IBindCtx *))v18->Release)(v18);
  }
  return (unsigned int)v14;
}
