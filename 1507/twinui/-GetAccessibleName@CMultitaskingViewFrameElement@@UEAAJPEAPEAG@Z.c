/*
 * XREFs of ?GetAccessibleName@CMultitaskingViewFrameElement@@UEAAJPEAPEAG@Z @ 0x180396300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetAccessibleName(HWND *this, LPWSTR *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  HRESULT v6; // eax
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( !GetWindowTextW(this[50], String, 260) )
  {
    v3 = -2147023728;
    v4 = 497LL;
    v5 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = SHStrDupW(String, a2);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 498LL;
    goto LABEL_5;
  }
  return v3;
}
