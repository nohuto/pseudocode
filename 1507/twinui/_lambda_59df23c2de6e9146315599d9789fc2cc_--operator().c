/*
 * XREFs of _lambda_59df23c2de6e9146315599d9789fc2cc_::operator() @ 0x1803E8774
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EA000 (-Run@-$CTaskWrapper@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803D6FA8 (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x1803E6230 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_59df23c2de6e9146315599d9789fc2cc_::operator()(__int64 a1)
{
  void *v2; // rbx
  __int64 v3; // rax
  void *v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp+10h]

  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7),
        (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)(a1 + 32), &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd, &v7, 0) >= 0) )
  {
    v2 = v7;
    v8 = v6;
    v3 = CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>(
           (__int64)v6,
           a1);
    CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
      *(_QWORD *)(a1 + 24) + 16LL,
      v3,
      (__int64)v2);
  }
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
