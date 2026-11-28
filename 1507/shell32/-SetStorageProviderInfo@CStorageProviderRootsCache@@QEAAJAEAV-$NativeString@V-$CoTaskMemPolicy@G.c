/*
 * XREFs of ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@K@Z @ 0x1803CF340
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF608 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1803BE588 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     SHRegSetExpandStringW @ 0x180558070 (SHRegSetExpandStringW.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetStorageProviderInfo(
        const WCHAR **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6)
{
  int v10; // ebx
  const WCHAR *v11; // rbp
  LPVOID *v12; // r14
  const WCHAR *v13; // rbp
  LPVOID *v14; // rsi
  const WCHAR *v15; // rbp
  char *v16; // rax
  LSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  HKEY hKey; // [rsp+50h] [rbp-2C8h] BYREF
  _BYTE v22[80]; // [rsp+60h] [rbp-2B8h] BYREF
  WCHAR SubKey[264]; // [rsp+B0h] [rbp-268h] BYREF

  v10 = 1;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1,
         *(const WCHAR **)a2,
         -1) != 2 )
  {
    v11 = *(const WCHAR **)a2;
    v10 = 0;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( *a1 )
      CoTaskMemFree((LPVOID)*a1);
    *a1 = v11;
    a1[2] = (const WCHAR *)-1LL;
    a1[1] = (const WCHAR *)-1LL;
  }
  v12 = (LPVOID *)(a1 + 3);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 3,
         *(const WCHAR **)a3,
         -1) != 2 )
  {
    v13 = *(const WCHAR **)a3;
    v10 = 0;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( *v12 )
      CoTaskMemFree(*v12);
    *v12 = (LPVOID)v13;
    a1[5] = (const WCHAR *)-1LL;
    a1[4] = (const WCHAR *)-1LL;
  }
  v14 = (LPVOID *)(a1 + 6);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 6,
         *(const WCHAR **)a4,
         -1) != 2 )
  {
    v15 = *(const WCHAR **)a4;
    v10 = 0;
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    if ( *v14 )
      CoTaskMemFree(*v14);
    *v14 = (LPVOID)v15;
    a1[8] = (const WCHAR *)-1LL;
    a1[7] = (const WCHAR *)-1LL;
  }
  v16 = (char *)a1[9] - *a5;
  if ( !v16 )
    v16 = (char *)a1[10] - a5[1];
  if ( v16 )
  {
    v10 = 0;
    *(_OWORD *)(a1 + 9) = *(_OWORD *)a5;
  }
  if ( *((_DWORD *)a1 + 22) != a6 )
  {
    v10 = 0;
    *((_DWORD *)a1 + 22) = a6;
  }
  if ( !v10 )
  {
    v10 = StringCchPrintfW(
            SubKey,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
            *a1);
    if ( v10 >= 0 )
    {
      v10 = SHStringFromGUIDW(a5, v22, 39LL);
      if ( v10 >= 0 )
      {
        v17 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, &hKey, 0LL);
        v10 = v17;
        if ( v17 > 0 )
          v10 = (unsigned __int16)v17 | 0x80070000;
        if ( v10 >= 0 )
        {
          v10 = SHRegSetExpandStringW(hKey, v18, L"DisplayNameResource", *v12);
          if ( v10 >= 0 )
          {
            v10 = SHRegSetExpandStringW(hKey, v19, L"IconResource", *v14);
            if ( v10 >= 0 )
            {
              v10 = SHRegSetDWORDW(hKey, 0LL, L"Flags", a6);
              if ( v10 >= 0 )
                v10 = SHRegSetStringW(hKey, 0LL, L"Handler", v22);
            }
            SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          }
          RegCloseKey(hKey);
        }
      }
    }
  }
  return (unsigned int)v10;
}
