/*
 * XREFs of ??$MakeMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D6D0
 * Callers:
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18049DBB0 (-AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@@12@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D63C (--$Make@V-$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@AEBV_lamb.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>(__int64 *a1, __int64 a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  *a1 = 0LL;
  v4 = Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>,_lambda_3b06d8f1676303562199076301065e44_ const &>(&v9);
  if ( *v4 )
  {
    v5 = *v4 + 24LL;
    v10 = v5;
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
  }
  *v4 = 0LL;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v10 = 0LL;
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return v3;
}
