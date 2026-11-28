/*
 * XREFs of ??$Make@VCFileOpenPicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPicker@@@12@XZ @ 0x1803FAA00
 * Callers:
 *     _lambda_9e0236efba1bc8769df24df7c49b0797_::operator() @ 0x180401848 (_lambda_9e0236efba1bc8769df24df7c49b0797_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileOpenPicker@@QEAA@XZ @ 0x1803FF44C (--0CFileOpenPicker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040AEA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSaveP_ea_18040AEA0.c)
 */

CFileOpenPicker **__fastcall Microsoft::WRL::Details::Make<CFileOpenPicker>(CFileOpenPicker **a1)
{
  CFileOpenPicker *v2; // rax
  CFileOpenPicker *v3; // rdi

  *a1 = 0LL;
  v2 = (CFileOpenPicker *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CFileOpenPicker::CFileOpenPicker(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = v3;
  }
  return a1;
}
