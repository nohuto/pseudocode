/*
 * XREFs of ?s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertykey@@@Z @ 0x180333D70
 * Callers:
 *     ?_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x1803336D4 (-_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048 (--$GetAsStringWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 */

bool __fastcall CTileItem::s_ComparePropertyStoreStringValues(
        const struct CPropertyStoreHelper *a1,
        const struct CPropertyStoreHelper *a2,
        const struct _tagpropertykey *a3)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  bool v5; // di
  __int64 v9; // r8
  GUID v10; // xmm0
  __int64 v11; // r8
  GUID v13; // [rsp+20h] [rbp-50h] BYREF
  DWORD v14; // [rsp+30h] [rbp-40h]
  const WCHAR *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  const WCHAR *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  fmtid = a3->fmtid;
  pid = a3->pid;
  v5 = 0;
  v18 = 0LL;
  v13 = fmtid;
  v19 = 0LL;
  v20 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
         (__int64 *)a1,
         (__int64)&v13,
         v9,
         (PWSTR *)&v18) >= 0 )
  {
    v10 = a3->fmtid;
    v14 = a3->pid;
    v13 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
           (__int64 *)a2,
           (__int64)&v13,
           v11,
           (PWSTR *)&v15) >= 0 )
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v18,
             &v15) == 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return v5;
}
