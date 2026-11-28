/*
 * XREFs of ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180222188
 * Callers:
 *     _lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator() @ 0x180221FEC (_lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_--operator().c)
 *     _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180466ACC (_lambda_25088ad30e95fe8f134bb810d944a9e2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::GetRawElementProviderFromWindow(
        HWND hwnd,
        IRawElementProviderSimple **ppProvider,
        struct IRawElementProviderSimple **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *ppvObject; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v5 = AccessibleObjectFromWindow(hwnd, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = UiaProviderFromIAccessible((IAccessible *)ppvObject, 0, 0, ppProvider);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 284LL;
  }
  else
  {
    v7 = 283LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return v6;
}
