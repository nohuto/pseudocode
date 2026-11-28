/*
 * XREFs of ??$GetSIDString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803070C8
 * Callers:
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetSIDString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  __int128 v3; // xmm0
  int v4; // eax
  int FailIf; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  LPWSTR StringSid; // [rsp+88h] [rbp+18h] BYREF

  v3 = *a2;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v12 = v3;
  pvar.vt = 0;
  v13 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v12, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 65 )
    {
      if ( ConvertSidToStringSidW(pvar.bstrblobVal.pData, &StringSid)
        || (FailIf = ResultFromKnownLastError(), FailIf >= 0) )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( StringSid[v9] );
        FailIf = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (const unsigned __int16 *)StringSid, v9, v11, a3);
        LocalFree(StringSid);
      }
    }
    else
    {
      FailIf = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
