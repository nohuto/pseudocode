/*
 * XREFs of ?OnListenedPropertyChanging@CFloatingBar@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804327E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

char __fastcall CFloatingBar::OnListenedPropertyChanging(
        DirectUI::NativeHWNDHost **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  HWND HWND; // rbx
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-28h] BYREF

  if ( this[21] == a2
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::LayoutPosProp)
    && (int)DwmpBeginTransitionRequest(79LL) >= 0 )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(this[25]);
    GetWindowRect(HWND, &Rect);
    rc = Rect;
    OffsetRect(&rc, -_mm_cvtsi128_si32((__m128i)Rect), -_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4)));
    if ( (int)DwmpTransitionWindowWithRects(HWND, 629145649LL, &rc, &Rect, &rc, &Rect, 0LL) >= 0 )
    {
      DwmFlush();
      DwmpEndTransitionRequest(79LL);
    }
  }
  return 1;
}
