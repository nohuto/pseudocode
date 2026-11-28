/*
 * XREFs of _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_ @ 0x1803E8594
 * Callers:
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@@STAThreadPool@@SAJV_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6D1C (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2f.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa____::_1_::dtor$0 @ 0x1803E6DC0 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArg.c)
 *     _lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_ @ 0x1803E8544 (_lambda_59df23c2de6e9146315599d9789fc2cc_--__lambda_59df23c2de6e9146315599d9789fc2cc_.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x1803EB7B0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$5 @ 0x1803EB997 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$5.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$6 @ 0x1803EB9A3 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18055CE10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPickerClosingOperation@Provider@Pickers@_ea_18055CE10.c)
 */

unsigned int __fastcall lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v3);
  }
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)a1, a2);
}
