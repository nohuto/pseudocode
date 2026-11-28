/*
 * XREFs of ?_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@Z @ 0x1802888F0
 * Callers:
 *     _lambda_4f7d7e68af736fb502ed378d984eef26_::operator() @ 0x180287FB8 (_lambda_4f7d7e68af736fb502ed378d984eef26_--operator().c)
 *     ?ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ @ 0x1802883F0 (-ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800517A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

__int64 __fastcall CImmersiveUpdateNotificationDialog::_s_LoadRegistryResourceString(
        HKEY a1,
        char a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v8; // rsi
  int Error; // ebx
  unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  WCHAR pszOutBuf[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  pszSource = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  v8 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  Error = SHRegAllocDataW(a1, 0LL, a3, 2LL, &pszSource);
  if ( Error >= 0 )
  {
    Error = SHLoadIndirectString(pszSource, pszOutBuf, 0x824u, 0LL);
    if ( Error >= 0 )
    {
      if ( a2 )
      {
        v10 = (unsigned __int16 *)BrandingFormatString(pszOutBuf);
        *a4 = v10;
        if ( v10 )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      else
      {
        do
          ++v8;
        while ( pszOutBuf[v8] );
        v11 = v8 + 1;
        *a4 = 0LL;
        if ( v8 + 1 >= v8 && (*a4 = 0LL, is_mul_ok(v11, 2uLL)) )
        {
          v12 = (unsigned __int16 *)GlobalAlloc(0, 2 * v11);
          *a4 = v12;
          if ( v12 )
          {
            Error = 0;
            StringCchCopyNExW((char *)v12, v8 + 1, pszOutBuf, v8);
          }
          else
          {
            Error = -2147024882;
          }
        }
        else
        {
          Error = -2147024362;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  return (unsigned int)Error;
}
