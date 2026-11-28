/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@AEAV_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Z @ 0x1801B8CA8
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Z @ 0x1801B8944 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C0B60 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1800C0B60.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1801BAEF0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplet_ea_1801BAEF0.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBFB0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE94 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 */

int **__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_2da19f7cc781701aacb10b8dcba7bab5_,2>,_lambda_2da19f7cc781701aacb10b8dcba7bab5_ &>(
        int **a1,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  int *v4; // rbx
  _BYTE v6[320]; // [rsp+20h] [rbp-148h] BYREF

  *a1 = 0LL;
  v4 = (int *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
      (UserPageTelemetry::ConnectMSAccountInvoke *)v6,
      a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *(_QWORD *)v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_2da19f7cc781701aacb10b8dcba7bab5_,2>::`vftable';
    UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
      (UserPageTelemetry::ConnectMSAccountInvoke *)(v4 + 4),
      (const struct UserPageTelemetry::ConnectMSAccountInvoke *)v6);
    UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
