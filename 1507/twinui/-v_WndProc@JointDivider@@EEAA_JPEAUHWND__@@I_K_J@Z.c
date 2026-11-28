/*
 * XREFs of ?v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C64F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800620A8 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1804C5D3C (-HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall JointDivider::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, const WCHAR *lParam)
{
  __int64 v5; // rsi
  HWND v9; // rcx
  HDC v10; // rax
  void *ppvOut; // [rsp+20h] [rbp-41h] BYREF
  tagPOINT Points; // [rsp+28h] [rbp-39h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-31h] BYREF

  v5 = 0LL;
  if ( a3 == 15 )
  {
    v10 = (HDC)a4;
    if ( !a4 )
      v10 = BeginPaint(this[1], &Paint);
    JointDivider::HandlePaint((JointDivider *)(this - 4), v10);
    if ( !a4 )
      EndPaint(this[1], &Paint);
  }
  else
  {
    if ( a3 == 26 )
    {
      if ( !CImmersiveColor::IsColorSchemeChangeMessage(26, lParam) )
        return DefWindowProcW(this[1], a3, a4, (LPARAM)lParam);
LABEL_13:
      InvalidateRect(this[1], 0LL, 1);
      return DefWindowProcW(this[1], a3, a4, (LPARAM)lParam);
    }
    if ( a3 == 33 )
    {
      return 3LL;
    }
    else
    {
      if ( a3 != 513 )
      {
        if ( a3 != 794 )
        {
          if ( a3 == 798 )
            DwmpTransitionWindow(this[1], 1073741846LL);
          return DefWindowProcW(this[1], a3, a4, (LPARAM)lParam);
        }
        goto LABEL_13;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             (IUnknown *)*(this - 3),
             &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8,
             &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8,
             &ppvOut) >= 0 )
      {
        v9 = this[1];
        Points.x = (__int16)lParam;
        Points.y = SWORD1(lParam);
        MapWindowPoints(v9, 0LL, &Points, 1u);
        (*(void (__fastcall **)(void *, _QWORD, __int64, tagPOINT))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0LL, 3LL, Points);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return v5;
}
