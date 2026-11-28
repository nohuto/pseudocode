/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x1803E6B5C
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x1803EB7B0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x1803E8444 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18055CE10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPickerClosingOperation@Provider@Pickers@_ea_18055CE10.c)
 */

// Hidden C++ exception states: #wind=3
CPickerClosingOperation **__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(
        CPickerClosingOperation **a1,
        void **a2)
{
  CPickerClosingOperation *v4; // rax
  CPickerClosingOperation *v5; // rdi

  *a1 = 0LL;
  v4 = (CPickerClosingOperation *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CPickerClosingOperation::CPickerClosingOperation(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
