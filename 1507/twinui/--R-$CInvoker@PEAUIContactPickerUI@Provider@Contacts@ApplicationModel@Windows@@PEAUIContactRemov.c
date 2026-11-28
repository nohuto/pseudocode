/*
 * XREFs of ??R?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@QEBAXPEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D8CE8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_de08121178b6c442cae8e00a6b3d413a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803DE7F0 (-Run@-$CTaskWrapper@V_lambda_de08121178b6c442cae8e00a6b3d413a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x1803DB9CC (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x1803EC25C (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInvoker<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs *,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>>::operator()(
        __int64 a1,
        __int64 a2)
{
  LPSTREAM **MarshaledInterface; // rbx
  volatile int *v5; // rdx
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  LPSTREAM *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  MarshaledInterface = (LPSTREAM **)CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                                      (struct AgileGitPtr *)a1,
                                      (AgileGitPtr *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  LOBYTE(MarshaledInterface) = (int)CMarshaledInterface::_Unmarshal(
                                      MarshaledInterface,
                                      &GUID_e2cc1366_cf66_43c4_a96a_a5a112db4746,
                                      &v7,
                                      0) >= 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v8, v5);
  if ( (_BYTE)MarshaledInterface )
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
      *(_QWORD *)(a1 + 8) + *(int *)(a1 + 16),
      v7,
      a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
