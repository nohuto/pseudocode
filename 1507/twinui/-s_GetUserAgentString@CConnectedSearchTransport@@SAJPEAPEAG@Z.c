/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x18021F4F0
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020D9D0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021E344 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18010F6D8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18010F6D8.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     UrlEncode @ 0x18051A1D0 (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  const wchar_t *v3; // rdx
  int v4; // eax
  size_t v5; // rax
  POINTER_DEVICE_INFO *v6; // rax
  POINTER_DEVICE_INFO *v7; // rbx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  UINT32 deviceCount; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  wchar_t *v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  _QWORD v18[3]; // [rsp+88h] [rbp-78h] BYREF
  BYTE *v19[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v20; // [rsp+B8h] [rbp-48h] BYREF
  BYTE *v21[3]; // [rsp+C0h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v24; // [rsp+224h] [rbp+124h]
  unsigned __int16 v25; // [rsp+226h] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    memset(v18, 0, sizeof(v18));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v3 = L"arm";
      }
      else if ( SystemInfo.wProcessorArchitecture == 9 )
      {
        v3 = L"x64";
      }
      else
      {
        v3 = (const wchar_t *)&pszStr1;
      }
    }
    else
    {
      v3 = L"x86";
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v18,
              (__int64)v3,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( Error < 0 )
      goto LABEL_55;
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v15,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v24,
              v25,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v18[0]);
    if ( Error < 0 )
    {
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
LABEL_55:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      return (unsigned int)Error;
    }
    memset(v19, 0, sizeof(v19));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v19,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (const WCHAR *)L"SystemManufacturer") >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      Error = UrlEncode(v19[0], &v12);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v15,
                  (char *)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                &v15,
                (char *)L";");
    memset(v21, 0, sizeof(v21));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  v21,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (const WCHAR *)L"SystemProductName") >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        Error = UrlEncode(v21[0], &v12);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &v15,
                    (char *)v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v15,
                  (char *)L";");
        if ( Error >= 0 )
        {
          v4 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &v15,
                    (char *)off_180684130[v4]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                      &v15,
                      (char *)L";");
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&v20) >= 0 )
              {
                v12 = 0LL;
                LODWORD(v10) = WORD1(v20);
                v13 = 0LL;
                v14 = 0LL;
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          &v12,
                          L"%hu.%hu.%hu",
                          HIWORD(v20),
                          WORD2(v20),
                          v10);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            &v15,
                            (char *)v12);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &v15,
                          (char *)L";");
                if ( Error >= 0 )
                {
                  deviceCount = 0;
                  if ( GetPointerDevices(&deviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_36;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_36:
                    if ( !deviceCount )
                    {
LABEL_50:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                  &v15,
                                  (char *)L")");
                        if ( Error >= 0 )
                        {
                          *a1 = v15;
                          v15 = 0LL;
                          v17 = 0LL;
                          v16 = 0LL;
                        }
                      }
                      goto LABEL_53;
                    }
                    v5 = 1080LL * deviceCount;
                    if ( !is_mul_ok(deviceCount, 0x438uLL) )
                      v5 = -1LL;
                    v6 = (POINTER_DEVICE_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
                    v7 = v6;
                    if ( !v6 )
                    {
                      Error = -2147024882;
LABEL_49:
                      operator delete(v7);
                      goto LABEL_50;
                    }
                    if ( GetPointerDevices(&deviceCount, v6) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_49;
                    }
                    v8 = 0;
                    if ( deviceCount )
                    {
                      while ( v7[v8].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v8 >= deviceCount )
                          goto LABEL_49;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &v15,
                                L"%s;",
                                L"Touch");
                    }
                    goto LABEL_49;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_53:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_54;
  }
  return (unsigned int)Error;
}
