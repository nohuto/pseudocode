/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 *     UrlEncode
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  const wchar_t *v3; // rdx
  POWER_PLATFORM_ROLE v4; // eax
  __int64 v5; // rax
  POINTER_DEVICE_INFO *v6; // rax
  POINTER_DEVICE_INFO *v7; // rbx
  UINT32 i; // edx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *v12; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v15; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v16; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v17[3]; // [rsp+98h] [rbp-70h] BYREF
  BYTE *v18[3]; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v19[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v22; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v23; // [rsp+22Eh] [rbp+126h]

  *a1 = 0LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
  {
    memset(&SystemInfo, 0, sizeof(SystemInfo));
    GetSystemInfo(&SystemInfo);
    memset(v19, 0, sizeof(v19));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v3 = L"arm";
      }
      else
      {
        v3 = &pszDefault;
        if ( SystemInfo.wProcessorArchitecture == 9 )
        {
          v3 = L"x64";
        }
      }
    }
    else
    {
      v3 = L"x86";
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v19,
              (__int64)v3,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( Error < 0 )
    {
      goto LABEL_53;
    }
    InitOnceExecuteOnce(&g_InitOnce, (PINIT_ONCE_FN)InitClientRevisionNumber, 0LL, 0LL);
    memset(&v15, 0, sizeof(v15));
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&v15,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v22,
              v23,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v19[0]);
    if ( Error < 0 )
    {
LABEL_52:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
LABEL_53:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      return (unsigned int)Error;
    }
    memset(v18, 0, sizeof(v18));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v18,
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                L"SystemManufacturer") < 0 )
    {
      goto LABEL_18;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    Error = UrlEncode((const WCHAR *)v18[0], &v12);
    if ( Error >= 0 )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                &v15,
                (char *)v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    if ( Error >= 0 )
    {
LABEL_18:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v15,
                (char *)L";",
                1uLL);
    }
    memset(v17, 0, sizeof(v17));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  v17,
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  L"SystemProductName") < 0 )
      {
        goto LABEL_24;
      }
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      Error = UrlEncode((const WCHAR *)v17[0], &v12);
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v15,
                  (char *)v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      if ( Error >= 0 )
      {
LABEL_24:
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v15,
                  (char *)L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v4 = PowerDeterminePlatformRoleEx(2u);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &v15,
                    (char *)off_18040AA80[v4]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v15,
                      (char *)L";",
                      1uLL);
          }
        }
      }
    }
    v16 = 0LL;
    if ( Error < 0 )
    {
      goto LABEL_51;
    }
    if ( (int)GetAppModelVersion((__int64)&v16) >= 0 )
    {
      v12 = 0LL;
      LODWORD(v10) = WORD1(v16);
      v13 = 0LL;
      v14 = 0LL;
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v12,
                L"%hu.%hu.%hu",
                HIWORD(v16),
                WORD2(v16),
                v10);
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v15,
                  (char *)v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      if ( Error < 0 )
      {
        goto LABEL_51;
      }
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v15,
              (char *)L";",
              1uLL);
    if ( Error < 0 )
    {
      goto LABEL_51;
    }
    deviceCount[0] = 0;
    if ( !GetPointerDevices(deviceCount, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_51;
      }
    }
    if ( !deviceCount[0] )
    {
      goto LABEL_49;
    }
    v5 = 1080LL * deviceCount[0];
    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
    {
      v5 = -1LL;
    }
    v6 = (POINTER_DEVICE_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerDevices(deviceCount, v6) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          goto LABEL_48;
        }
      }
      for ( i = 0; i < deviceCount[0]; ++i )
      {
        if ( v7[i].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
        {
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                    (wchar_t **)&v15,
                    L"%s;",
                    L"Touch");
          break;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
LABEL_48:
    operator delete(v7);
    if ( Error >= 0 )
    {
LABEL_49:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v15,
                (char *)L")",
                1uLL);
      if ( Error >= 0 )
      {
        *a1 = (unsigned __int16 *)v15.Reserved.Reserved1;
        memset(&v15, 0, sizeof(v15));
      }
    }
LABEL_51:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    goto LABEL_52;
  }
  return (unsigned int)Error;
}
