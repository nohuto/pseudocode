/*
 * XREFs of ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1803135CC
 * Callers:
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall PropSheetAccAnnotation::IsLineOrIconWindowStyle(PropSheetAccAnnotation *this, HWND a2)
{
  int v3; // eax
  WCHAR ClassName[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( !GetClassNameW(a2, ClassName, 20) || lstrcmpiW(L"Static", ClassName) )
    return 0;
  v3 = GetWindowLongW(a2, -16) & 0x1F;
  return v3 == 16 || v3 == 3 || v3 == 14;
}
