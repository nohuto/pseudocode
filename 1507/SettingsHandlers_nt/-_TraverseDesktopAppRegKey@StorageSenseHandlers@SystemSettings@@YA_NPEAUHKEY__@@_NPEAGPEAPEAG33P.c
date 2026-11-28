/*
 * XREFs of ?_TraverseDesktopAppRegKey@StorageSenseHandlers@SystemSettings@@YA_NPEAUHKEY__@@_NPEAGPEAPEAG33PEAI4PEA_J3@Z @ 0x18023B62C
 * Callers:
 *     ?GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180232CA4 (-GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV-$Vector@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     PathIsAbsolute @ 0x1801EE884 (PathIsAbsolute.c)
 */

char __fastcall SystemSettings::StorageSenseHandlers::_TraverseDesktopAppRegKey(
        HKEY hKey,
        HKEY a2,
        const wchar_t *a3,
        LPWSTR *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned int *a8,
        unsigned int *a9,
        __int64 *a10)
{
  char v12; // r13
  LPWSTR *v13; // rbx
  BYTE *lpData; // rax
  BYTE *v15; // rbx
  size_t v16; // rcx
  WCHAR *v17; // rcx
  BYTE *v18; // rax
  bool v19; // zf
  size_t v20; // rcx
  WCHAR *v21; // rax
  unsigned __int16 *v22; // rax
  size_t v23; // rcx
  unsigned __int16 *v24; // rax
  BYTE *v25; // rax
  _WORD *v26; // rbx
  WCHAR *v27; // rax
  __int64 v28; // rax
  int v29; // eax
  _DWORD *v30; // rsi
  BYTE *v31; // rbx
  LSTATUS v32; // eax
  const WCHAR *v33; // rcx
  size_t v35; // rcx
  WCHAR *v36; // rax
  signed int v37; // edi
  WCHAR *v38; // rax
  const WCHAR *v39; // rbx
  const WCHAR *v40; // rcx
  signed int v41; // edi
  WCHAR *v42; // rax
  DWORD cbData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueBuf[2]; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+70h] [rbp-90h] BYREF
  BYTE Data[4]; // [rsp+78h] [rbp-88h] BYREF
  BYTE v48[4]; // [rsp+7Ch] [rbp-84h] BYREF
  LPCWSTR *v49; // [rsp+80h] [rbp-80h]
  void **v50; // [rsp+88h] [rbp-78h]
  unsigned int *v51; // [rsp+90h] [rbp-70h]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  v12 = (char)a2;
  v13 = a4;
  v50 = (void **)a4;
  v49 = (LPCWSTR *)a5;
  ftLastWriteTime = (_FILETIME)a7;
  v51 = a9;
  if ( !hKey || !a4 || !a5 || !a6 || !a7 || !a9 || !a10 )
    return 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  *a10 = 0LL;
  *(_DWORD *)a7 = 0;
  *a8 = -1;
  *(_QWORD *)a9 = 0LL;
  if ( (_BYTE)a2 )
  {
    if ( a3 )
    {
      a3[wcsnlen(a3, 0x27uLL)] = 0;
      goto LABEL_11;
    }
    return 0;
  }
LABEL_11:
  cbData = 0;
  if ( RegQueryValueExW(hKey, L"UninstallString", 0LL, &Type, 0LL, &cbData) )
    goto LABEL_73;
  cbData *= 2;
  lpData = (BYTE *)malloc(cbData);
  *v49 = (LPCWSTR)lpData;
  if ( !lpData || RegQueryValueExW(hKey, L"UninstallString", 0LL, &Type, lpData, &cbData) )
    goto LABEL_73;
  cbData = 0;
  if ( !RegQueryValueExW(hKey, L"InstallLocation", 0LL, &Type, 0LL, &cbData) )
  {
    cbData *= 2;
    v15 = (BYTE *)malloc(cbData);
    if ( !v15 )
      goto LABEL_73;
    if ( RegQueryValueExW(hKey, L"InstallLocation", 0LL, &Type, v15, &cbData) )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( !v12 )
    goto LABEL_24;
  cbData = 1;
  MsiGetProductInfoW((LPCWSTR)a3, L"InstallLocation", ValueBuf, &cbData);
  v16 = 2LL * ++cbData;
  v15 = (BYTE *)malloc(v16);
  if ( !v15 )
    goto LABEL_73;
  *(_WORD *)v15 = 0;
  if ( !MsiGetProductInfoW((LPCWSTR)a3, L"InstallLocation", (LPWSTR)v15, &cbData) && *(_WORD *)v15 )
LABEL_22:
    *a8 = PathGetDriveNumberW((LPCWSTR)v15);
LABEL_23:
  free(v15);
  v13 = (LPWSTR *)v50;
LABEL_24:
  if ( *a8 != -1 )
    goto LABEL_30;
  if ( (unsigned int)PathIsAbsolute(*v49) )
  {
    v17 = (WCHAR *)*v49;
  }
  else
  {
    if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
      goto LABEL_30;
    v17 = Buffer;
  }
  *a8 = PathGetDriveNumberW(v17);
LABEL_30:
  cbData = 0;
  if ( RegQueryValueExW(hKey, L"DisplayName", 0LL, &Type, 0LL, &cbData) )
  {
    if ( !v12 )
      goto LABEL_73;
    cbData = 1;
    MsiGetProductInfoW((LPCWSTR)a3, L"InstalledProductName", ValueBuf, &cbData);
    v20 = 2LL * ++cbData;
    v21 = (WCHAR *)malloc(v20);
    *v13 = v21;
    if ( !v21 )
      goto LABEL_73;
    *v21 = 0;
    if ( MsiGetProductInfoW((LPCWSTR)a3, L"InstalledProductName", *v13, &cbData) )
      goto LABEL_73;
    v19 = **v13 == 0;
  }
  else
  {
    cbData *= 2;
    v18 = (BYTE *)malloc(cbData);
    *v13 = (LPWSTR)v18;
    if ( !v18 )
      goto LABEL_73;
    v19 = RegQueryValueExW(hKey, L"DisplayName", 0LL, &Type, v18, &cbData) == 0;
  }
  if ( !v19 )
    goto LABEL_73;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( !RegQueryValueExW(hKey, L"SystemComponent", 0LL, &Type, Data, &cbData) && *(_DWORD *)Data == 1 )
    goto LABEL_73;
  if ( RegQueryValueExW(hKey, L"ParentKeyName", 0LL, 0LL, 0LL, 0LL) != 2 )
    goto LABEL_73;
  cbData = 0;
  if ( RegQueryValueExW(hKey, L"Publisher", 0LL, &Type, 0LL, &cbData) )
  {
    if ( v12 )
    {
      cbData = 1;
      MsiGetProductInfoW((LPCWSTR)a3, L"Publisher", ValueBuf, &cbData);
      v23 = 2LL * ++cbData;
      v24 = (unsigned __int16 *)malloc(v23);
      *a6 = v24;
      if ( !v24 )
        goto LABEL_73;
      *v24 = 0;
      if ( MsiGetProductInfoW((LPCWSTR)a3, L"Publisher", (LPWSTR)*a6, &cbData) || **a6 )
      {
        free(*a6);
        *a6 = 0LL;
      }
    }
  }
  else
  {
    cbData *= 2;
    v22 = (unsigned __int16 *)malloc(cbData);
    *a6 = v22;
    if ( v22 )
    {
      *v22 = 0;
      RegQueryValueExW(hKey, L"Publisher", 0LL, &Type, (LPBYTE)*a6, &cbData);
    }
  }
  cbData = 0;
  if ( !RegQueryValueExW(hKey, L"InstallDate", 0LL, &Type, 0LL, &cbData) )
  {
    v25 = (BYTE *)malloc(cbData);
    v26 = v25;
    if ( v25 )
    {
      *(_WORD *)v25 = 0;
      RegQueryValueExW(hKey, L"InstallDate", 0LL, &Type, v25, &cbData);
      goto LABEL_57;
    }
LABEL_64:
    v30 = (_DWORD *)ftLastWriteTime;
    goto LABEL_65;
  }
  if ( !v12 )
    goto LABEL_64;
  cbData = 1;
  MsiGetProductInfoW((LPCWSTR)a3, L"InstallDate", ValueBuf, &cbData);
  cbData = 2 * cbData + 2;
  v27 = (WCHAR *)malloc(cbData);
  v26 = v27;
  if ( !v27 )
    goto LABEL_73;
  *v27 = 0;
  if ( MsiGetProductInfoW((LPCWSTR)a3, L"InstallDate", v27, &cbData) || *v26 )
  {
    free(v26);
    v26 = 0LL;
  }
LABEL_57:
  if ( !v26 )
    goto LABEL_64;
  v28 = -1LL;
  do
    ++v28;
  while ( v26[v28] );
  if ( v28 == 8 )
  {
    v29 = StrToIntW(v26);
    v30 = (_DWORD *)ftLastWriteTime;
    *(_DWORD *)ftLastWriteTime.dwLowDateTime = v29;
  }
  else
  {
    v30 = (_DWORD *)ftLastWriteTime;
  }
  free(v26);
LABEL_65:
  if ( !*v30
    && !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime)
    && FileTimeToSystemTime(&ftLastWriteTime, &SystemTime) )
  {
    *v30 = SystemTime.wDay + 100 * (SystemTime.wMonth + 100 * SystemTime.wYear);
  }
  cbData = 4;
  *(_DWORD *)v48 = 0;
  RegQueryValueExW(hKey, L"EstimatedSize", 0LL, &Type, v48, &cbData);
  cbData = 0;
  *(_QWORD *)v51 = (unsigned __int64)*(unsigned int *)v48 << 10;
  if ( !RegQueryValueExW(hKey, L"DisplayIcon", 0LL, &Type, 0LL, &cbData) )
  {
    cbData *= 2;
    v31 = (BYTE *)malloc(cbData);
    if ( v31 )
    {
      v32 = RegQueryValueExW(hKey, L"DisplayIcon", 0LL, &Type, v31, &cbData);
      v33 = (const WCHAR *)v31;
      if ( v32 )
      {
        free(v31);
        goto LABEL_73;
      }
      goto LABEL_88;
    }
LABEL_73:
    if ( *v50 )
      free(*v50);
    if ( *v49 )
      free((void *)*v49);
    if ( *a6 )
      free(*a6);
    if ( *a10 )
      free((void *)*a10);
    return 0;
  }
  if ( v12 )
  {
    cbData = 1;
    MsiGetProductInfoW((LPCWSTR)a3, L"ProductIcon", ValueBuf, &cbData);
    v35 = 2LL * ++cbData;
    v36 = (WCHAR *)malloc(v35);
    v31 = (BYTE *)v36;
    if ( !v36 )
      goto LABEL_73;
    *v36 = 0;
    if ( MsiGetProductInfoW((LPCWSTR)a3, L"ProductIcon", v36, &cbData) || !*(_WORD *)v31 )
      goto LABEL_90;
    v33 = (const WCHAR *)v31;
LABEL_88:
    v37 = ExpandEnvironmentStringsW(v33, ValueBuf, 1u);
    v38 = (WCHAR *)malloc(2LL * v37);
    *a10 = (__int64)v38;
    if ( v38 )
      ExpandEnvironmentStringsW((LPCWSTR)v31, v38, v37);
LABEL_90:
    free(v31);
  }
  if ( !*a10 )
    goto LABEL_95;
  wcscpy_s((wchar_t *)Buffer, 0x104uLL, (const wchar_t *)*a10);
  PathParseIconLocationW(Buffer);
  if ( !PathFileExistsW(Buffer) )
  {
    free((void *)*a10);
    *a10 = 0LL;
  }
  if ( !*a10 )
  {
LABEL_95:
    v39 = (const WCHAR *)L"%SystemRoot%\\system32\\msiexec.exe,0";
    v40 = (const WCHAR *)L"%SystemRoot%\\system32\\msiexec.exe,0";
    if ( !v12 )
      v40 = L"%SystemRoot%\\system32\\imageres.dll,-15";
    v41 = ExpandEnvironmentStringsW(v40, ValueBuf, 1u);
    v42 = (WCHAR *)malloc(2LL * v41);
    *a10 = (__int64)v42;
    if ( !v42 )
      goto LABEL_73;
    if ( !v12 )
      v39 = L"%SystemRoot%\\system32\\imageres.dll,-15";
    ExpandEnvironmentStringsW(v39, v42, v41);
  }
  return 1;
}
