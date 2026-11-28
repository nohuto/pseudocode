/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180011324
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x18000FCC0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800BE540 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1800FE038 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        HKEY *a5,
        unsigned int *a6)
{
  void *v6; // r10
  unsigned int v9; // r14d
  HKEY v10; // r15
  __int64 v11; // r13
  void *v12; // rcx
  signed int v13; // ebx
  int v14; // eax
  char *v15; // rsi
  char *v16; // rax
  size_t v17; // rax
  const wchar_t *v18; // rax
  DWORD v19; // edi
  LSTATUS v20; // eax
  LSTATUS v21; // eax
  char v22; // r13
  LSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  LPVOID *v27; // rdi
  unsigned int *lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D8h]
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  char v31; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchName; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v36; // [rsp+88h] [rbp-78h]
  unsigned int *v37; // [rsp+90h] [rbp-70h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v36 = a4;
  v31 = a3;
  v37 = a6;
  *a6 = 0;
  if ( a1 == 1 )
  {
    v9 = 1;
  }
  else if ( a1 == 2 )
  {
    v9 = 7;
  }
  else
  {
    v9 = a1 == 16;
  }
  hKey = 0LL;
  v10 = 0LL;
  v11 = v9;
  if ( !a5 )
    goto LABEL_10;
  *a5 = 0LL;
  hMem = 0LL;
  v13 = ULongLongMult(v9, 8uLL, (unsigned __int64 *)&hMem);
  if ( v13 >= 0 )
  {
    v14 = CTCoAllocPolicy::Alloc(v12, 1u, (unsigned __int64)hMem, (void **)&hKey);
    v10 = hKey;
    v13 = v14;
    v6 = 0LL;
  }
  if ( v13 >= 0 )
  {
LABEL_10:
    hMem = v6;
    v13 = ValidateParams(a1, a2, &hMem);
    if ( v13 < 0 )
    {
LABEL_61:
      CoTaskMemFree_0(v10);
      return (unsigned int)v13;
    }
    v15 = 0LL;
    hKey = 0LL;
    if ( is_mul_ok(v9, 8uLL) )
    {
      v16 = (char *)CoTaskMemAlloc(8LL * v9);
      v15 = v16;
      if ( v16 )
      {
        v17 = CTCoAllocPolicy::_CoTaskMemSize(v16);
        memset_0(v15, 0, v17);
        v13 = 0;
      }
      else
      {
        v13 = -2147024882;
      }
    }
    else
    {
      v13 = -2147024362;
    }
    if ( v13 < 0 )
    {
LABEL_60:
      LocalFree(hMem);
      goto LABEL_61;
    }
    if ( a1 == 1 )
    {
      v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v18 = L"BadKey";
    }
    v19 = 0;
    v13 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, L"%s\\%s", hMem, v18);
    if ( v13 < 0 )
    {
LABEL_59:
      CoTaskMemFree_0(v15);
      goto LABEL_60;
    }
    hKey = 0LL;
    v20 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v13 = v20;
    if ( v20 > 0 )
      v13 = (unsigned __int16)v20 | 0x80070000;
    if ( v13 < 0 )
    {
      if ( v13 != -2147024894 )
      {
LABEL_54:
        if ( v9 )
        {
          v27 = (LPVOID *)v10;
          do
          {
            CoTaskMemFree_0(*(LPVOID *)((char *)v27 + v15 - (char *)v10));
            if ( a5 )
              CoTaskMemFree_0(*v27);
            ++v27;
            --v11;
          }
          while ( v11 );
        }
        goto LABEL_59;
      }
      v13 = 0;
    }
    else
    {
      cSubKeys = 0;
      v21 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v13 = v21;
      if ( v21 > 0 )
        v13 = (unsigned __int16)v21 | 0x80070000;
      if ( v13 >= 0 && cSubKeys )
      {
        v22 = v31;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v19 >= cSubKeys || v19 >= v9 )
            {
LABEL_52:
              v11 = v9;
              goto LABEL_53;
            }
            pcchName = 260;
            v23 = SHEnumKeyExW(hKey, v19, pszName, &pcchName);
            v13 = v23;
            if ( v23 > 0 )
              v13 = (unsigned __int16)v23 | 0x80070000;
            if ( v13 >= 0 )
            {
              v30 = 0;
              if ( (int)SHRegGetDWORD(hKey, (const unsigned __int16 *)pszName, L"UiOrder", &v30) >= 0 )
              {
                v26 = v30;
                if ( v30 < v9 && !*(_QWORD *)&v15[8 * v30] )
                  break;
              }
            }
LABEL_51:
            ++v19;
            if ( v13 < 0 )
              goto LABEL_52;
          }
          if ( a5 )
          {
            v13 = SHRegAllocData(
                    hKey,
                    (const unsigned __int16 *)pszName,
                    L"PackageFullName",
                    2,
                    (void **)v10 + v30,
                    lpcbMaxSubKeyLen);
            if ( v13 < 0 )
              goto LABEL_47;
            v26 = v30;
          }
          if ( v22 )
          {
            v13 = SHRegAllocData(
                    hKey,
                    (const unsigned __int16 *)pszName,
                    L"ParentAppId",
                    2,
                    (void **)&v15[8 * v26],
                    lpcbMaxSubKeyLen);
            if ( v13 >= 0 )
              goto LABEL_47;
            v26 = v30;
          }
          v13 = _AllocString<CTCoAllocPolicy>(v25, v24, pszName, &v15[8 * v26]);
LABEL_47:
          if ( v13 != -2147024894 )
            goto LABEL_51;
          CoTaskMemFree_0(*(LPVOID *)&v15[8 * v30]);
          *(_QWORD *)&v15[8 * v30] = 0LL;
          if ( a5 )
          {
            CoTaskMemFree_0(*((LPVOID *)v10 + v30));
            *((_QWORD *)v10 + v30) = 0LL;
          }
          v13 = 0;
          ++v19;
        }
      }
LABEL_53:
      RegCloseKey(hKey);
      if ( v13 < 0 )
        goto LABEL_54;
    }
    *v36 = v15;
    *v37 = v9;
    if ( a5 )
      *a5 = v10;
    v15 = 0LL;
    v10 = 0LL;
    goto LABEL_59;
  }
  return (unsigned int)v13;
}
