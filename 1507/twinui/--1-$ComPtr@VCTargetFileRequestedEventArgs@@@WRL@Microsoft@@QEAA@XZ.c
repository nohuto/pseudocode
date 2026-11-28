/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequestedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1803EE05C
 * Callers:
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$1 @ 0x1803EECC3 (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$1 @ 0x1803F233A (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs>::~ComPtr<CTargetFileRequestedEventArgs>(
        volatile signed __int64 **a1,
        volatile int *a2)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
                                        result,
                                        a2);
  }
  return result;
}
