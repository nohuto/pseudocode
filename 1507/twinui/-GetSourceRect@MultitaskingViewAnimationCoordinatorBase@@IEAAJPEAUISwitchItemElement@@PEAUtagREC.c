/*
 * XREFs of ?GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x18039A174
 * Callers:
 *     ?GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x18039B130 (-GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUt.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetSourceRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct tagRECT *a3)
{
  HWND v5; // rsi
  _QWORD *v6; // rax
  HWND v7; // rdi
  const char *v8; // r9
  __int64 result; // rax
  RECT rcNormalPosition; // xmm0
  HRESULT WindowAttribute; // eax
  unsigned __int32 v12; // ebx
  HWND v13; // [rsp+20h] [rbp-39h] BYREF
  __int64 v14; // [rsp+28h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-29h] BYREF
  RECT pvAttribute; // [rsp+40h] [rbp-19h] BYREF
  RECT v17; // [rsp+50h] [rbp-9h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  pvAttribute = (RECT)0LL;
  *a3 = 0uLL;
  v5 = (HWND)(*(__int64 (__fastcall **)(struct ISwitchItemElement *))(*(_QWORD *)a2 + 32LL))(a2);
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
  v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 320LL))(*v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  pvAttribute = 0LL;
  if ( IsIconic(v5) )
  {
    if ( !GetWindowPlacement(v5, &wndpl) )
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x76,
               (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
               v8);
    pvAttribute = wndpl.rcNormalPosition;
    rcNormalPosition = wndpl.rcNormalPosition;
    goto LABEL_9;
  }
  WindowAttribute = DwmGetWindowAttribute(v5, 9u, &pvAttribute, 0x10u);
  v12 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)WindowAttribute);
    return v12;
  }
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&pvAttribute) )
  {
    v13 = v5;
    lParam[0] = (LPARAM)&v13;
    lParam[1] = (LPARAM)&v17;
    v17 = 0LL;
    EnumWindows(
      (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_b2f9145caacd3aadf40336be4a578329_>,
      (LPARAM)lParam);
    rcNormalPosition = v17;
LABEL_9:
    pvAttribute = rcNormalPosition;
  }
  MapWindowPoints(0LL, v7, (LPPOINT)&pvAttribute, 2u);
  result = 0LL;
  *a3 = pvAttribute;
  return result;
}
