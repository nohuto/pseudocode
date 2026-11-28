/*
 * XREFs of ??$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCViewFilter@@@12@$$QEAPEAVCGroupShaper@GridGrouping@@$$QEAPEAUIAppIDMap@@@Z @ 0x180123E84
 * Callers:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 * Callees:
 *     ??0CViewFilter@@QEAA@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@@Z @ 0x1801240AC (--0CViewFilter@@QEAA@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CViewFilter **__fastcall Microsoft::WRL::Details::Make<CViewFilter,GridGrouping::CGroupShaper *,IAppIDMap *>(
        CViewFilter **a1,
        struct ITileItemDataSourceSink **a2,
        struct IAppIDMap **a3)
{
  CViewFilter *v6; // rax
  CViewFilter *v7; // rdi

  *a1 = 0LL;
  v6 = (CViewFilter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CViewFilter::CViewFilter(v6, *a2, *a3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v7;
  }
  return a1;
}
