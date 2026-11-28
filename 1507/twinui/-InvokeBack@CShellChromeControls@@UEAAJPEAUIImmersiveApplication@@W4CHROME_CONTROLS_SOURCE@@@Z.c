/*
 * XREFs of ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1802038F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@AEBV_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@@12@AEBV_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@Z @ 0x180201E88 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@AEBV_lambda_a4.c)
 */

__int64 __fastcall CShellChromeControls::InvokeBack(__int64 a1, __int64 a2)
{
  char **v3; // rax
  char *v4; // rbx
  __int64 v5; // rsi
  int v6; // eax
  volatile int *v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  char *v11; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
  v13 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
  v3 = (char **)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_a46a7f6752c3c47ec3a77db38378946a_>,_lambda_a46a7f6752c3c47ec3a77db38378946a_ const &>(
                  &v14,
                  &v13);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v14;
  v11 = v4;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 336LL))(a2, v4);
  v8 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE8,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11, v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return v8;
}
