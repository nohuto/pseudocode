/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x180479070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(__int64 a1, const wchar_t *a2, int a3)
{
  int SqmableIdentifiersForApp; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    a2 = L"Desktop";
    if ( a3 != 1 )
      a2 = L"StartScreen";
    SqmableIdentifiersForApp = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 a1 + 48,
                                 (__int64)&pszStr1,
                                 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 48);
    *(_QWORD *)(a1 + 56) = -1LL;
    *(_QWORD *)(a1 + 64) = -1LL;
    SqmableIdentifiersForApp = GetSqmableIdentifiersForApp(a2, a1 + 48, &v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  if ( SqmableIdentifiersForApp >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 24,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL);
  return (unsigned int)SqmableIdentifiersForApp;
}
