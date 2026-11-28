/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804E7ADC
 * Callers:
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804E8004 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateOriginalItemBindCtx @ 0x1800466B4 (SHCreateOriginalItemBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     QueryInterfaceVariant @ 0x180556244 (QueryInterfaceVariant.c)
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder *a1, const ITEMIDLIST *a2, int a3, struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // esi
  int v14; // eax
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  lpVtbl = (struct IShellFolder2Vtbl *)a1->lpVtbl;
  v16 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v10 = QueryInterfaceVariant(&varIn, v9, &v16);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl[1].EnumObjects)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v13 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v13 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = _CreateFileSysBindCtx(0LL, &pv, &v16);
LABEL_6:
    v13 = v10;
    goto LABEL_7;
  }
  v13 = SHCreateOriginalItemBindCtx(v11, a1, a2, v12, 0, &v16);
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( a3 )
      v14 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v14 = BindCtx_SetMode(v16, 0, a4);
    v13 = v14;
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v13;
}
