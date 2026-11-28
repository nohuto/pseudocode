/*
 * XREFs of ?LogLaunch@LauncherTelemetry@@YAXPEBGW4Location@1@@Z @ 0x180565324
 * Callers:
 *     ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318 (-_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$QueueTask@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@Z @ 0x180564DF8 (--$QueueTask@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall LauncherTelemetry::LogLaunch(__int64 a1)
{
  __int64 v1; // rcx
  void *v2; // rbx
  __int128 v3; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp-10h]

  pv = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&pv,
              a1,
              0xFFFFFFFFFFFFFFFFuLL) >= 0 )
  {
    v2 = pv;
    pv = 0LL;
    v6 = 0LL;
    v5 = 0LL;
    *(_QWORD *)&v3 = v2;
    DWORD2(v3) = 1;
    if ( (int)Windows::Internal::ComTaskPool::QueueTask<_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_>(v1, &v3) < 0 )
      CoTaskMemFree(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
}
