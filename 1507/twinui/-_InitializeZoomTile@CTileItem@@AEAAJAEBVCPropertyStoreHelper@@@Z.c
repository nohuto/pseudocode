/*
 * XREFs of ?_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803334F0
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048 (--$GetAsStringWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsUInt64WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_KPEA_K@Z @ 0x180331090 (--$GetAsUInt64WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 */

__int64 __fastcall CTileItem::_InitializeZoomTile(CTileItem *this, const struct CPropertyStoreHelper *a2, __int64 a3)
{
  __int64 v5; // r8
  PROPERTYKEY v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v7[0] = PKEY_ThumbnailCacheId;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64WithDefault<_tagpropertykey>(
    a2,
    (__int128 *)v7,
    a3,
    (ULONGLONG *)this + 41);
  v7[0] = PKEY_AppUserModel_PackageInstallPath;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
  *((_QWORD *)this + 31) = -1LL;
  *((_QWORD *)this + 32) = -1LL;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
    (__int64 *)a2,
    (__int64)v7,
    v5,
    (PWSTR *)this + 30);
  return 0LL;
}
