/*
 * XREFs of ?InitializeConfig@MultitaskingViewGestureHandler@@AEAAXXZ @ 0x1800C5C20
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x1800C5D08 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

void __fastcall MultitaskingViewGestureHandler::InitializeConfig(MultitaskingViewGestureHandler *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v4; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         (const WCHAR *)L"HorizontalThresholdPercentage",
         &v2) >= 0 )
    *((double *)this + 11) = (double)v2 / 100.0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         (const WCHAR *)L"VerticalThresholdPercentage",
         &v3) >= 0 )
    *((double *)this + 10) = (double)v3 / 100.0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         (const WCHAR *)L"StartGestureTimeout",
         &v4) >= 0 )
    *((_QWORD *)this + 15) = v4;
}
