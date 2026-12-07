/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82_____lambda_e4543e3213c1c5d91e9539fb0f7b4b82___
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(
        IUnknown *punk,
        __int64 a2,
        __int64 a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // edi
  volatile int *v15; // rdx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  v8 = ppvOut;
  v20 = 0LL;
  v9 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppvOut + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v10 = v9(v8, a2, &v20);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 83LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v12, (__int64)"shell\\inc\\ShellPositionerHelpers.h", (const char *)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    goto LABEL_11;
  }
  Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82_____lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(
    &v18,
    a3);
  v13 = v18;
  if ( !v18 )
  {
    v7 = -2147024882;
    v12 = 87LL;
    v11 = 2147942414LL;
    goto LABEL_5;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v18);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
    v13,
    v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  if ( v14 >= 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = v14;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
