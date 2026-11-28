/*
 * XREFs of ??$GetAsUInt64WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_KPEA_K@Z @ 0x180331090
 * Callers:
 *     ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24 (-_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803334F0 (-_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64WithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        ULONGLONG *a4)
{
  __int128 v4; // xmm0
  int v6; // eax
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  propvarIn.vt = 0;
  v9 = v4;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0LL;
  v10 = v6;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a4 = 0LL;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt64(&propvarIn, a4);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0LL;
    return 0;
  }
  return (unsigned int)FailIf;
}
