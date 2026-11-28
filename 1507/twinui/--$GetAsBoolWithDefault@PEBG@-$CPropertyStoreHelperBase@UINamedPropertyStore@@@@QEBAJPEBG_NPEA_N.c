/*
 * XREFs of ??$GetAsBoolWithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N@Z @ 0x180522198
 * Callers:
 *     GetDefaultSaveLocation @ 0x180522768 (GetDefaultSaveLocation.c)
 * Callees:
 *     ?GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z @ 0x1801B6528 (-GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180522204 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  HRESULT FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean(&pvar, a4);
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
