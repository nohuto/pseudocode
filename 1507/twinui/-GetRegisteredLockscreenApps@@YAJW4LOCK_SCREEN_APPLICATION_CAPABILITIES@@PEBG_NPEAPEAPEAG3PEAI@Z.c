/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180025CFC
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180025CC0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180027564 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        char **a4,
        HKEY *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  HKEY v9; // r15
  void *v10; // rcx
  signed int v11; // ebx
  __int64 v12; // r13
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  char *v16; // rsi
  LSTATUS v17; // eax
  DWORD v18; // eax
  char v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  __int64 v22; // r9
  LPVOID *v24; // rdi
  LPDWORD lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D8h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcchName[2]; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  char **v32; // [rsp+88h] [rbp-78h]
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
    if ( is_mul_ok(v8, 8uLL) )
    {
      v11 = CTCoAllocPolicy::Alloc(v10, 1u, 8LL * v8, (void **)pcchName);
      if ( v11 >= 0 )
      {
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
        v11 = StringCchPrintfW((wchar_t *)SubKey, 0x104uLL, L"%s\\%s", hMem, v13);
        if ( v11 < 0 )
        {
          v16 = *(char **)pcchName;
        }
        else
        {
          v15 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
          v11 = v15;
          if ( v15 > 0 )
            v11 = (unsigned __int16)v15 | 0x80070000;
          v16 = *(char **)pcchName;
          if ( v11 < 0 )
          {
            if ( v11 == -2147024894 )
              v11 = 0;
          }
          else
          {
            v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
            v11 = v17;
            if ( v17 > 0 )
              v11 = (unsigned __int16)v17 | 0x80070000;
            if ( v11 >= 0 )
            {
              v18 = cSubKeys;
              if ( cSubKeys )
              {
                v19 = v27;
                while ( 1 )
                {
                  if ( v14 >= v18 || v14 >= v8 )
                  {
LABEL_39:
                    v12 = v8;
                    goto LABEL_40;
                  }
                  pcchName[0] = 260;
                  v20 = SHEnumKeyExW(hKey, v14, pszName, pcchName);
                  v11 = v20;
                  if ( v20 > 0 )
                    v11 = (unsigned __int16)v20 | 0x80070000;
                  if ( v11 >= 0 && (int)SHRegGetDWORDW(hKey, pszName, L"UiOrder", &v26) >= 0 )
                  {
                    v21 = v26;
                    if ( v26 < v8 && !*(_QWORD *)&v16[8 * v26] )
                      break;
                  }
LABEL_37:
                  ++v14;
                  if ( v11 < 0 )
                    goto LABEL_39;
                  v18 = cSubKeys;
                }
                if ( a5 )
                {
                  v11 = SHRegAllocDataW(hKey, pszName, L"PackageFullName", 2LL, v9 + 2 * v26, lpcbMaxSubKeyLen);
                  v21 = v26;
                }
                if ( v11 < 0 )
                {
LABEL_36:
                  if ( v11 == -2147024894 )
                  {
                    CoTaskMemFree_0(*(LPVOID *)&v16[8 * (unsigned int)v21]);
                    v11 = 0;
                    *(_QWORD *)&v16[8 * v26] = 0LL;
                    if ( a5 )
                    {
                      CoTaskMemFree_0(*((LPVOID *)v9 + v26));
                      *((_QWORD *)v9 + v26) = 0LL;
                    }
                  }
                  goto LABEL_37;
                }
                if ( v19 )
                {
                  v11 = SHRegAllocDataW(hKey, pszName, L"ParentAppId", 2LL, &v16[8 * v21], lpcbMaxSubKeyLen);
                  if ( v11 >= 0 )
                  {
LABEL_35:
                    LODWORD(v21) = v26;
                    goto LABEL_36;
                  }
                  v21 = v26;
                }
                v22 = -1LL;
                do
                  ++v22;
                while ( pszName[v22] );
                lpcbMaxSubKeyLen = (LPDWORD)&v16[8 * v21];
                v11 = _AllocStringWorker<CTCoAllocPolicy>(lpcbMaxSubKeyLen, 0LL, pszName);
                goto LABEL_35;
              }
            }
LABEL_40:
            RegCloseKey(hKey);
          }
          if ( v11 < 0 )
          {
            if ( v8 )
            {
              v24 = (LPVOID *)v9;
              do
              {
                CoTaskMemFree_0(*(LPVOID *)((char *)v24 + v16 - (char *)v9));
                if ( a5 )
                  CoTaskMemFree_0(*v24);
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
        }
        CoTaskMemFree_0(v16);
      }
    }
    else
    {
      v11 = -2147024362;
    }
    LocalFree(hMem);
  }
  CoTaskMemFree_0(v9);
  return (unsigned int)v11;
}
