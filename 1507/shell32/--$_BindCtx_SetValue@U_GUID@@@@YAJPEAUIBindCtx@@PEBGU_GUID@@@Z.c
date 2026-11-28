/*
 * XREFs of ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18029179C
 * Callers:
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _BindCtx_SetValue<_GUID>(struct IBindCtx *a1, __int64 a2, const GUID *a3)
{
  HRESULT v5; // esi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v5 >= 0)
      && (v5 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))a1->lpVtbl->RegisterObjectParam)(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v5 >= 0) )
    {
      v5 = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"RegFolderDelegateCLSID", a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
