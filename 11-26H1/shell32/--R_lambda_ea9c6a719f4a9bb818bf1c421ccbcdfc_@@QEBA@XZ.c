/*
 * XREFs of ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x18006D998
 * Callers:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18006D94C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x18006DB48 (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(bool **a1, const unsigned __int16 **a2)
{
  int SyncRootManagerRegistryLocation; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // eax
  HKEY v8; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-60h]
  unsigned int phkResulta; // [rsp+20h] [rbp-60h]
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-20h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  lpSubKey = 0LL;
  SyncRootManagerRegistryLocation = Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                                      (Windows::Internal::SyncRootHelpers *)&lpSubKey,
                                      a2);
  v4 = SyncRootManagerRegistryLocation;
  if ( SyncRootManagerRegistryLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
      (const char *)(unsigned int)SyncRootManagerRegistryLocation);
    return v4;
  }
  hKey = 0LL;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, &hKey);
  if ( v5 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3E,
           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
           (const char *)v5,
           phkResult);
    v8 = hKey;
    if ( !hKey )
      return v4;
    goto LABEL_8;
  }
  cSubKeys = 0;
  v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v6 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x42,
           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
           (const char *)v6,
           phkResulta);
    v8 = hKey;
    if ( !hKey )
      return v4;
LABEL_8:
    RegCloseKey(v8);
    return v4;
  }
  **a1 = cSubKeys != 0;
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
