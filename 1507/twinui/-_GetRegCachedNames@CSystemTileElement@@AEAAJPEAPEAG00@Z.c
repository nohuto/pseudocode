/*
 * XREFs of ?_GetRegCachedNames@CSystemTileElement@@AEAAJPEAPEAG00@Z @ 0x18010E094
 * Callers:
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18010F6D8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18010F6D8.c)
 */

__int64 __fastcall CSystemTileElement::_GetRegCachedNames(
        CSystemTileElement *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = -2147467259;
  v13 = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v16,
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              L"FirstName") >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
      &v13,
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
      L"LastName");
    v8 = v13;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v16)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v13) )
  {
    v7 = 0;
    *a2 = v16;
    *a3 = v8;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &v10,
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                L"DisplayName") >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v10) )
    {
      v7 = 0;
      *a4 = v10;
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return v7;
}
