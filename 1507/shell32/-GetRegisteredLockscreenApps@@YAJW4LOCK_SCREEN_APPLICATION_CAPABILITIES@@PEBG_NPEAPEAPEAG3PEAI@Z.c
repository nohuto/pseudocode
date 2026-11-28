/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18002A00C
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180029FD0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18002A358 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHRegAllocDataW @ 0x1800B1C30 (SHRegAllocDataW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        HKEY *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  HKEY v9; // r15
  void *v10; // rcx
  int v11; // ebx
  __int64 v12; // r13
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  char *v16; // rsi
  LSTATUS v18; // eax
  DWORD v19; // eax
  char v20; // r13
  LSTATUS v21; // eax
  __int64 v22; // rax
  __int64 v23; // r9
  LPVOID *v24; // rdi
  LPDWORD lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D8h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcchName[2]; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v32; // [rsp+88h] [rbp-78h]
  unsigned int *v33; // [rsp+90h] [rbp-70h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a4 = 0LL;
  v32 = a4;
  v27 = a3;
  v33 = a6;
  *a6 = 0;
  if ( a1 == 1 )
  {
    v8 = 1;
  }
  else if ( a1 == 2 )
  {
    v8 = 7;
  }
  else
  {
    v8 = a1 == 16;
  }
  v9 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
    hKey = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
      return (unsigned int)-2147024362;
    v11 = CTCoAllocPolicy::Alloc((void *)v8, 1u, 8LL * v8, (void **)&hKey);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v9 = hKey;
  }
  v11 = ValidateParams(a1, a2, &hMem);
  if ( v11 >= 0 )
  {
    *(_QWORD *)pcchName = 0LL;
    v12 = v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
      goto LABEL_22;
    }
    v11 = CTCoAllocPolicy::Alloc(v10, 1u, 8LL * v8, (void **)pcchName);
    if ( v11 < 0 )
    {
LABEL_22:
      LocalFree(hMem);
      goto LABEL_23;
    }
    if ( a1 == 1 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v13 = L"BadKey";
    }
    v14 = 0;
    v11 = StringCchPrintfW(SubKey, 0x104uLL, L"%s\\%s", hMem, v13);
    if ( v11 < 0 )
    {
      v16 = *(char **)pcchName;
LABEL_21:
      CoTaskMemFree(v16);
      goto LABEL_22;
    }
    v15 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v11 = v15;
    if ( v15 > 0 )
      v11 = (unsigned __int16)v15 | 0x80070000;
    v16 = *(char **)pcchName;
    if ( v11 < 0 )
    {
      if ( v11 == -2147024894 )
        v11 = 0;
      goto LABEL_17;
    }
    v18 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v18;
    if ( v18 > 0 )
      v11 = (unsigned __int16)v18 | 0x80070000;
    if ( v11 < 0 || (v19 = cSubKeys) == 0 )
    {
LABEL_56:
      RegCloseKey(hKey);
LABEL_17:
      if ( v11 < 0 )
      {
        if ( v8 )
        {
          v24 = (LPVOID *)v9;
          do
          {
            CoTaskMemFree(*(LPVOID *)((char *)v24 + v16 - (char *)v9));
            if ( a5 )
              CoTaskMemFree(*v24);
            ++v24;
            --v12;
          }
          while ( v12 );
        }
      }
      else
      {
        *v32 = v16;
        *v33 = v8;
        if ( a5 )
          *a5 = v9;
        v16 = 0LL;
        v9 = 0LL;
      }
      goto LABEL_21;
    }
    v20 = v27;
    while ( 1 )
    {
      if ( v14 >= v19 || v14 >= v8 )
      {
LABEL_55:
        v12 = v8;
        goto LABEL_56;
      }
      pcchName[0] = 260;
      v21 = SHEnumKeyExW(hKey, v14, pszName, pcchName);
      v11 = v21;
      if ( v21 > 0 )
        v11 = (unsigned __int16)v21 | 0x80070000;
      if ( v11 >= 0 && (int)SHRegGetDWORDW(hKey, pszName, L"UiOrder", &v26) >= 0 )
      {
        v22 = v26;
        if ( v26 < v8 && !*(_QWORD *)&v16[8 * v26] )
          break;
      }
LABEL_53:
      ++v14;
      if ( v11 < 0 )
        goto LABEL_55;
      v19 = cSubKeys;
    }
    if ( a5 )
    {
      v11 = SHRegAllocDataW(hKey, pszName, L"PackageFullName", 2LL, v9 + 2 * v26, lpcbMaxSubKeyLen);
      v22 = v26;
    }
    if ( v11 < 0 )
    {
LABEL_52:
      if ( v11 == -2147024894 )
      {
        CoTaskMemFree(*(LPVOID *)&v16[8 * (unsigned int)v22]);
        v11 = 0;
        *(_QWORD *)&v16[8 * v26] = 0LL;
        if ( a5 )
        {
          CoTaskMemFree(*((LPVOID *)v9 + v26));
          *((_QWORD *)v9 + v26) = 0LL;
        }
      }
      goto LABEL_53;
    }
    if ( v20 )
    {
      v11 = SHRegAllocDataW(hKey, pszName, L"ParentAppId", 2LL, &v16[8 * v22], lpcbMaxSubKeyLen);
      if ( v11 >= 0 )
      {
LABEL_51:
        LODWORD(v22) = v26;
        goto LABEL_52;
      }
      v22 = v26;
    }
    v23 = -1LL;
    do
      ++v23;
    while ( pszName[v23] );
    lpcbMaxSubKeyLen = (LPDWORD)&v16[8 * v22];
    v11 = _AllocStringWorker<CTCoAllocPolicy>((int)v16 + 8 * (int)v22, 0, (unsigned int)pszName, v23);
    goto LABEL_51;
  }
LABEL_23:
  CoTaskMemFree(v9);
  return (unsigned int)v11;
}
