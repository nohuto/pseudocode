/*
 * XREFs of ?_IsExcludedFromLauncher@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x18009ECBC
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall CAppResolverLinkParse::_IsExcludedFromLauncher(struct IPropertyStore *a1)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v2; // ebx
  BOOL v3; // ecx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+50h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  pfRet = 0;
  v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))lpVtbl->GetValue)(
         a1,
         &PKEY_AppUserModel_ExcludedFromLauncher,
         &pvar);
  if ( v2 >= 0 )
  {
    if ( pvar.vt )
      v2 = PropVariantToBoolean(&pvar, &pfRet);
    else
      v2 = -2147023728;
    PropVariantClear(&pvar);
  }
  v3 = pfRet;
  if ( v2 < 0 )
    return 0;
  return v3;
}
