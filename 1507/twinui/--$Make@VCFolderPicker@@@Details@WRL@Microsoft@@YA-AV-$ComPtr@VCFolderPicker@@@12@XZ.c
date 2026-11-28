/*
 * XREFs of ??$Make@VCFolderPicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFolderPicker@@@12@XZ @ 0x1803FAC20
 * Callers:
 *     _lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_::operator() @ 0x1804020CC (_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderPicker@@QEAA@XZ @ 0x1803FF7B4 (--0CFolderPicker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040AF50 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFolderPic_ea_18040AF50.c)
 */

CFolderPicker **__fastcall Microsoft::WRL::Details::Make<CFolderPicker>(CFolderPicker **a1)
{
  CFolderPicker *v2; // rax
  CFolderPicker *v3; // rdi

  *a1 = 0LL;
  v2 = (CFolderPicker *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CFolderPicker::CFolderPicker(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = v3;
  }
  return a1;
}
