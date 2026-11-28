/*
 * XREFs of ??$MakeMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x180380484
 * Callers:
 *     ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x1803806B0 (-TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@@12@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x1803803E0 (--$Make@V-$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@AEBV_lamb.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>(__int64 *a1, _QWORD *a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v4 = Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>,_lambda_532cec2eddbe88ff490545ca1856c516_ const &>(
         &v10,
         a2);
  if ( *v4 )
  {
    v5 = *v4 + 24LL;
    v9 = v5;
  }
  else
  {
    v5 = 0LL;
    v9 = 0LL;
  }
  *v4 = 0LL;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v9 = 0LL;
    *a1 = v5;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32,
      (__int64)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return v3;
}
