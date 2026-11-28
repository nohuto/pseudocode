/*
 * XREFs of ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803FCF2C
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803F42C0 (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ @ 0x1803FECD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall COperationStatusService::_RegisterWindowClass(COperationStatusService *this)
{
  COLORREF CopyEngineBackgroundColor; // eax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&v2, 0, sizeof(v2));
  v2.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v2.hInstance = g_hinst;
  v2.cbSize = 80;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
  {
    CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
    v2.hbrBackground = CreateSolidBrush(CopyEngineBackgroundColor);
  }
  else
  {
    v2.hbrBackground = (HBRUSH)6;
  }
  v2.lpszClassName = L"OperationStatusWindow";
  v2.hIcon = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  v2.hIconSm = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  RegisterClassExW(&v2);
}
