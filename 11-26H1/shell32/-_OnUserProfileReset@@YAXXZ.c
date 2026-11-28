/*
 * XREFs of ?_OnUserProfileReset@@YAXXZ @ 0x1803702A8
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180370630 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void _OnUserProfileReset(void)
{
  int v0; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+30h] [rbp-29h] BYREF
  __int64 v3; // [rsp+38h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-9h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
          0,
          8u,
          &hKey) )
  {
    v0 = 1;
    for ( i = 0; !RegEnumKeyW(hKey, i, sz, 0x27u); i = v0++ )
    {
      v3 = 0LL;
      pclsid = 0LL;
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && (int)SHExtCoCreateInstance(&pclsid, 0LL, 1LL, 2LL, &GUID_4d725739_9aa4_4006_bbbe_109cc5a9a68a, &v3) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    RegCloseKey(hKey);
  }
}
