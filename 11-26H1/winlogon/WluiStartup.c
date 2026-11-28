/*
 * XREFs of WluiStartup @ 0x14003C460
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140099110 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WluiiStartupImpl @ 0x140010270 (WluiiStartupImpl.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x140051E4C (WluiiDuplicateLessPrivilegedToken.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, DWORD *a3)
{
  ULONG SessionId; // esi
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SubKey[8]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  phkResult = 0LL;
  hKey = 0LL;
  SessionId = NtCurrentPeb()->SessionId;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
         0,
         8u,
         &hKey);
  v7 = 0LL;
  v8 = v6;
  phkResult = 0LL;
  if ( !v6 )
  {
    v9 = StringCchPrintfW((unsigned __int16 *)SubKey, 8uLL, L"%d", SessionId);
    if ( v9 < 0 )
      v8 = (unsigned __int16)v9;
    else
      v8 = RegOpenKeyExW(hKey, SubKey, 0, 0x1000Bu, &phkResult);
    RegCloseKey(hKey);
    v7 = phkResult;
  }
  if ( v8 >= 0 )
  {
    RegDeleteTreeW(v7, 0LL);
    RegCloseKey(phkResult);
  }
  if ( a2 )
    WluiiDuplicateLessPrivilegedToken(a2);
  EnterCriticalSection(&stru_1400E1140);
  v10 = WluiiStartupImpl(1u, a2, a3);
  LeaveCriticalSection(&stru_1400E1140);
  return v10;
}
