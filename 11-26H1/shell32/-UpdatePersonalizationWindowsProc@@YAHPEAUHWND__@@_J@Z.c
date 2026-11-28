/*
 * XREFs of ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x18014AD70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall UpdatePersonalizationWindowsProc(HWND a1, __int64 a2)
{
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetClassNameW(a1, ClassName, 64) && !StrCmpICW(ClassName, L"PersonalizationThemeChangeListener") )
    PostMessageW(a1, 0x401u, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
  return 1LL;
}
