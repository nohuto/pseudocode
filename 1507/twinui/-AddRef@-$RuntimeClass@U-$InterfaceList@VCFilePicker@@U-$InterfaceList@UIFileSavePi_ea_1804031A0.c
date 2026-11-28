/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804031A0
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015A5E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSavePicker@Pickers@.c)
 *     ?AddRef@CFileOpenPicker@@WBBI@EAAKXZ @ 0x18015A5F0 (-AddRef@CFileOpenPicker@@WBBI@EAAKXZ.c)
 *     ?AddRef@CFileOpenPicker@@WBCI@EAAKXZ @ 0x18015A600 (-AddRef@CFileOpenPicker@@WBCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18015A610 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileOpenPicker@Pickers@.c)
 *     ?AddRef@CFileSavePicker@@W7EAAKXZ @ 0x18015A660 (-AddRef@CFileSavePicker@@W7EAAKXZ.c)
 *     ?AddRef@CFileOpenPicker@@WBBA@EAAKXZ @ 0x18015A670 (-AddRef@CFileOpenPicker@@WBBA@EAAKXZ.c)
 *     ?AddRef@CFileOpenPicker@@WBCA@EAAKXZ @ 0x18015A680 (-AddRef@CFileOpenPicker@@WBCA@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 312);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 312), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)a1);
}
