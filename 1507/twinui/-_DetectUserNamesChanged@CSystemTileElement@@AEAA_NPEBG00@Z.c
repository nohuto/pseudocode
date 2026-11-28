/*
 * XREFs of ?_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z @ 0x18010DBA0
 * Callers:
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetElementContentProp@CSystemTileElement@@AEAAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18010DB54 (-_GetElementContentProp@CSystemTileElement@@AEAAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 *     ?_IsStringNotNullOrEmpty@@YA_NPEBG@Z @ 0x18010F4BC (-_IsStringNotNullOrEmpty@@YA_NPEBG@Z.c)
 */

bool __fastcall CSystemTileElement::_DetectUserNamesChanged(
        CSystemTileElement *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  bool v8; // di
  const unsigned __int16 *v9; // r8
  struct DirectUI::Element *v10; // rdx
  CSystemTileElement *v11; // rcx
  struct DirectUI::Element *v13; // rdx
  CSystemTileElement *v14; // rcx
  struct DirectUI::Element *v15; // rdx
  CSystemTileElement *v16; // rcx
  LPCWCH v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  LPCWCH lpString2; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]

  v8 = 1;
  if ( _IsStringNotNullOrEmpty((const unsigned __int16 *)a2) && _IsStringNotNullOrEmpty(v9) )
  {
    lpString2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v13 = (struct DirectUI::Element *)*((_QWORD *)this + 35);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)CSystemTileElement::_GetElementContentProp(v14, v13, (LPWSTR *)&lpString2) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v15 = (struct DirectUI::Element *)*((_QWORD *)this + 36);
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)CSystemTileElement::_GetElementContentProp(v16, v15, (LPWSTR *)&v17) >= 0
        && CompareStringOrdinal(a2, -1, lpString2, -1, 0) == 2 )
      {
        v8 = CompareStringOrdinal(a3, -1, v17, -1, 0) != 2;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  else
  {
    lpString2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v10 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)CSystemTileElement::_GetElementContentProp(v11, v10, (LPWSTR *)&lpString2) >= 0 )
      v8 = CompareStringOrdinal(a4, -1, lpString2, -1, 0) != 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return v8;
}
