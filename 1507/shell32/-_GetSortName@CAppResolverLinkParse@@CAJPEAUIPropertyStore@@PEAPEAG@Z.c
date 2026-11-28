/*
 * XREFs of ?_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z @ 0x1801175F0
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetSortName(struct IPropertyStore *a1, char **a2)
{
  unsigned __int64 v2; // r14
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v5; // r15d
  WCHAR *v6; // rsi
  HRESULT v7; // ebx
  PWSTR v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+20h] [rbp-E0h]
  PROPVARIANT propvar; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  WCHAR pszOutBuf[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a2 = 0LL;
  v2 = -1LL;
  lpVtbl = a1->lpVtbl;
  v5 = 0;
  v18 = -1LL;
  v6 = 0LL;
  v19 = -1LL;
  ppszOut = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))lpVtbl->GetValue)(
         a1,
         &PKEY_ItemNameSortOverride,
         &propvar) < 0
    || (!propvar.vt ? (v7 = -2147023728) : (v7 = PropVariantToStringAlloc(&propvar, &ppszOut)),
        PropVariantClear(&propvar),
        v7 < 0) )
  {
    v8 = ppszOut;
LABEL_11:
    v9 = -2147467259;
    goto LABEL_12;
  }
  v8 = ppszOut;
  if ( !ppszOut || !*ppszOut )
    goto LABEL_11;
  v6 = ppszOut;
  v19 = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  ppszOut = 0LL;
  v9 = 0;
LABEL_12:
  if ( v8 )
    CoTaskMemFree(v8);
  if ( v9 >= 0 && SHLoadIndirectString(v6, pszOutBuf, 0x104u, 0LL) >= 0 )
  {
    do
      ++v2;
    while ( pszOutBuf[v2] );
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v2, v14, a2);
    v5 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x426,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v12,
        v15);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
