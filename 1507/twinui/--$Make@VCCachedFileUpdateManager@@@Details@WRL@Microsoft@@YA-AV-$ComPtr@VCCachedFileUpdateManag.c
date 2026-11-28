/*
 * XREFs of ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1803FA9A4
 * Callers:
 *     _lambda_a156fe362590a07a0b06984aef6a5f16_::operator() @ 0x18040195C (_lambda_a156fe362590a07a0b06984aef6a5f16_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x1803FF380 (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040ADF0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_18040ADF0.c)
 */

CCachedFileUpdateManager **__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdateManager>(
        CCachedFileUpdateManager **a1)
{
  CCachedFileUpdateManager *v2; // rax
  CCachedFileUpdateManager *updated; // rdi

  *a1 = 0LL;
  v2 = (CCachedFileUpdateManager *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = updated;
  }
  return a1;
}
