/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@Z @ 0x18058AC90
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@@01@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@Z @ 0x18058A28C (--$Callback@U-$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
    a2 = v5;
  }
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
