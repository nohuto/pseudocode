/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804031F0
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015A620 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFolderPicker@Pickers@St.c)
 *     ?AddRef@CFolderPicker@@WBCA@EAAKXZ @ 0x18015A630 (-AddRef@CFolderPicker@@WBCA@EAAKXZ.c)
 *     ?AddRef@CFolderPicker@@W7EAAKXZ @ 0x18015A690 (-AddRef@CFolderPicker@@W7EAAKXZ.c)
 *     ?AddRef@CFolderPicker@@WBBA@EAAKXZ @ 0x18015A6A0 (-AddRef@CFolderPicker@@WBBA@EAAKXZ.c)
 *     ?AddRef@CFolderPicker@@WBBI@EAAKXZ @ 0x18015A6B0 (-AddRef@CFolderPicker@@WBBI@EAAKXZ.c)
 *     ?AddRef@CFolderPicker@@WBI@EAAKXZ @ 0x18015A6C0 (-AddRef@CFolderPicker@@WBI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 304);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 304), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)a1);
}
