/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x18048CD70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(__int64 a1, __int64 a2, int a3)
{
  int SqmableIdentifiersForApp; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  SqmableIdentifiersForApp = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               a1 + 64,
                               a2,
                               0xFFFFFFFFFFFFFFFFuLL);
  if ( SqmableIdentifiersForApp >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 88);
    *(_QWORD *)(a1 + 96) = -1LL;
    *(_QWORD *)(a1 + 104) = -1LL;
    SqmableIdentifiersForApp = GetSqmableIdentifiersForApp(a2, a1 + 88, &v8);
    if ( SqmableIdentifiersForApp >= 0 )
      *(_DWORD *)(a1 + 112) = a3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)SqmableIdentifiersForApp;
}
