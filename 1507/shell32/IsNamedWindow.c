/*
 * XREFs of IsNamedWindow @ 0x180582748
 * Callers:
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x1803EFF70 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z.c)
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x180486680 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 *     sub_1804FBAF0 @ 0x1804FBAF0 (sub_1804FBAF0.c)
 *     ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x180589390 (-UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsNamedWindow(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
