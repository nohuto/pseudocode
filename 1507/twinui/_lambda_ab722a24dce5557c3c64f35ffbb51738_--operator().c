/*
 * XREFs of _lambda_ab722a24dce5557c3c64f35ffbb51738_::operator() @ 0x18009F958
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x18009F920 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x18009FE1C (-AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_ab722a24dce5557c3c64f35ffbb51738_::operator()(int *a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( ((v4 - 43) & 0xFFFFFFF9) != 0 || (v5 = 5, v4 == 49) )
    v5 = 6;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &v13) < 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
           &v13);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (unsigned int)(*a1 - 47) <= 1;
      if ( v5 == 6 )
        v8 |= 2u;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 48LL))(
             v13,
             *((_QWORD *)a1 + 1),
             v8,
             *((_QWORD *)a1 + 2));
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = MultitaskingViewTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
        {
          MultitaskingViewTelemetry::Instance();
          MultitaskingViewTelemetry::AltTabInvoked_(v10, v8);
        }
        goto LABEL_10;
      }
    }
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, v5);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_14;
LABEL_10:
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  return v7;
}
