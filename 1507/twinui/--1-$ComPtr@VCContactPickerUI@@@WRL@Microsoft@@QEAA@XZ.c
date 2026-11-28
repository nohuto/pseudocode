/*
 * XREFs of ??1?$ComPtr@VCContactPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D85E4
 * Callers:
 *     _Microsoft::WRL::Details::Make_CContactPickerUI_Microsoft::WRL::WeakRef_&___ptr64__::_1_::dtor$0 @ 0x1803D5BFB (_Microsoft--WRL--Details--Make_CContactPickerUI_Microsoft--WRL--WeakRef_-___ptr64__--_1_--dtor$0.c)
 *     _CContactPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1803DEA07 (_CContactPickerActivatedEventArgs--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180266410 (-Release@-$RuntimeClass@U-$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Micro_ea_180266410.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<CContactPickerUI>::~ComPtr<CContactPickerUI>(
        volatile signed __int64 **a1,
        volatile int *a2)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                                        result,
                                        a2);
  }
  return result;
}
