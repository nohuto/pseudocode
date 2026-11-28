/*
 * XREFs of ?ConfirmUninstall@@YAIPEBG@Z @ 0x18032830C
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1800893BC (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmUninstall(LPCWSTR lpString)
{
  unsigned int v2; // edi
  int v3; // ebx
  unsigned __int64 v4; // rdi
  unsigned __int16 *v5; // rax
  WCHAR *v6; // rbx
  WCHAR String[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = 6;
  if ( LoadStringW(g_hinst, 0x1042u, Buffer, 260) && LoadStringW(g_hinst, 0x4010u, String, 260) )
  {
    v3 = lstrlenW(lpString);
    v4 = v3 + lstrlenW(String) + 4;
    v5 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v4);
    v6 = v5;
    if ( v5 )
      StringCchPrintfW(v5, v4, String, lpString);
    else
      v6 = String;
    v2 = MessageBoxW(0LL, v6, Buffer, 0x50134u);
    if ( v6 != String )
      LocalFree(v6);
  }
  return v2;
}
