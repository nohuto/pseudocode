/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180593318
 * Callers:
 *     ?_GetPackageFullNameFromParentPropertyStore@@YAJAEAVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180594838 (-_GetPackageFullNameFromParentPropertyStore@@YAJAEAVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x180025B58 (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  __int128 v3; // xmm0
  int v5; // eax
  int FailIf; // ebx
  PWSTR *v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  propvar.vt = 0;
  v9 = v3;
  v5 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v10 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &propvar);
  if ( FailIf >= 0 )
  {
    if ( CPropVariant::TryStealString((CPropVariant *)&propvar, a3) )
    {
      FailIf = 0;
    }
    else
    {
      *a3 = 0LL;
      if ( propvar.vt )
        FailIf = PropVariantToStringAlloc(&propvar, v7);
      else
        FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
