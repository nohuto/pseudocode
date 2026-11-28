/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAUIDataRequestedEventArgs@678@@Z @ 0x18058D190
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ?_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180591C34 (-_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        struct Windows::ApplicationModel::DataTransfer::IDataRequestedEventArgs *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = CTileController::_ShareHandler(*(CTileController **)(a1 + 16), a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
