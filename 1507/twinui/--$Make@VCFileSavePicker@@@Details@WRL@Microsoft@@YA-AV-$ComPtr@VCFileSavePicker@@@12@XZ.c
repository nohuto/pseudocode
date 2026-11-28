/*
 * XREFs of ??$Make@VCFileSavePicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePicker@@@12@XZ @ 0x1803FABC4
 * Callers:
 *     _lambda_87c2cea636b0db3d06f60e1d127ba3a1_::operator() @ 0x1804016DC (_lambda_87c2cea636b0db3d06f60e1d127ba3a1_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSavePicker@@QEAA@XZ @ 0x1803FF710 (--0CFileSavePicker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040AEA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSaveP_ea_18040AEA0.c)
 */

CFileSavePicker **__fastcall Microsoft::WRL::Details::Make<CFileSavePicker>(CFileSavePicker **a1)
{
  CFileSavePicker *v2; // rax
  CFileSavePicker *v3; // rdi

  *a1 = 0LL;
  v2 = (CFileSavePicker *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CFileSavePicker::CFileSavePicker(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = v3;
  }
  return a1;
}
