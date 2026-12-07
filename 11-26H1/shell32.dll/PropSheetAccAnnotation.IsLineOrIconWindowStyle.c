/*
 * XREFs of ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall PropSheetAccAnnotation::IsLineOrIconWindowStyle(PropSheetAccAnnotation *this, HWND a2)
{
  int v3; // eax
  WCHAR ClassName[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( !GetClassNameW(a2, ClassName, 20) || lstrcmpiW(L"Static", ClassName) )
  {
    return 0;
  }
  v3 = GetWindowLongW(a2, -16) & 0x1F;
  return v3 == 16 || v3 == 3 || v3 == 14;
}
