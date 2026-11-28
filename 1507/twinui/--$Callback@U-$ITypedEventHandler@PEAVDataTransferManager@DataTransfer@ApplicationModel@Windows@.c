/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@@01@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@Z @ 0x18058A28C
 * Callers:
 *     ?RegisterShareContract@CTileController@@UEAAJXZ @ 0x18058F940 (-RegisterShareContract@CTileController@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@Z @ 0x18058AC90 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Wi.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>(
           v4,
           a2);
  *a1 = v3;
  return a1;
}
