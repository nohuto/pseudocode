/*
 * XREFs of _lambda_a931fa58229774ee0b81011b56588505_::operator() @ 0x180380994
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x1803813F0 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z @ 0x1803818D4 (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z @ 0x1803818FC (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z.c)
 */

__int64 __fastcall lambda_a931fa58229774ee0b81011b56588505_::operator()(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  int v7; // r8d
  HWND WindowW; // rax
  WPARAM v9; // r8
  BOOL v10; // eax
  int v11; // r8d
  const char *v12; // r9
  int v14; // eax
  unsigned int v15; // eax
  int v16; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF
  __int64 v19; // [rsp+60h] [rbp+40h] BYREF

  switch ( *((_DWORD *)a1 + 6) )
  {
    case 1:
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              2LL,
              &GUID_07633f4d_8b52_4f48_a300_5ea2899fee16,
              &v18);
      v5 = v14;
      if ( v14 < 0 )
        goto LABEL_28;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v18 + 48LL))(
              v18,
              a1[1],
              a1[2],
              0LL);
      goto LABEL_27;
    case 2:
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
              a2,
              2LL,
              &GUID_07633f4d_8b52_4f48_a300_5ea2899fee16,
              &v18);
      v5 = v14;
      if ( v14 < 0 )
        goto LABEL_28;
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
LABEL_27:
      v14 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
              (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
              v15,
              v16);
      v5 = v14;
      if ( v14 >= 0 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return v5;
      }
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x17C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_29;
    case 3:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v9 = 3LL;
LABEL_20:
      v10 = PostMessageW(WindowW, 0x579u, v9, 0LL);
      if ( !(unsigned int)MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                            (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                            v10,
                            v11) )
        return wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x17C,
                 (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
                 v12);
      return 0LL;
    case 4:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v9 = 2LL;
      goto LABEL_20;
    case 5:
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &v18);
      v5 = v4;
      if ( v4 < 0 )
        goto LABEL_12;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v18 + 48LL))(
             v18,
             a1[2],
             4LL,
             a1[4]);
LABEL_10:
      v4 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
             (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
             v6,
             v7);
      goto LABEL_11;
  }
  if ( *((_DWORD *)a1 + 6) != 6 )
  {
    if ( *((_DWORD *)a1 + 6) == 7 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &v18);
      v5 = v4;
      if ( v4 < 0 )
      {
LABEL_12:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x17C,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_13;
      }
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18);
      goto LABEL_10;
    }
    return 0LL;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_12;
  v19 = *a1;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v19);
LABEL_11:
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_12;
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return v5;
}
