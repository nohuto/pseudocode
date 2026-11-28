/*
 * XREFs of ??0?$InvokeHelper@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_9a9aff7e03f6db9db33c7ffe234df68b_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_9a9aff7e03f6db9db33c7ffe234df68b_@@@Z @ 0x18046B324
 * Callers:
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046C2D0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_9a9aff7e03f6db9db33c7ffe234df68b_,1>::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_9a9aff7e03f6db9db33c7ffe234df68b_,1>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_9a9aff7e03f6db9db33c7ffe234df68b_,1>::`vftable';
  return a1;
}
