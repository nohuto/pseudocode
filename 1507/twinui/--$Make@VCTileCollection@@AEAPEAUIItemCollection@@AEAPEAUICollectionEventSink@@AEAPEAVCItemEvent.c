/*
 * XREFs of ??$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCollection@@@12@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Z @ 0x180124CD0
 * Callers:
 *     ?Create@CTileCollection@@SAJPEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@PEAPEAUITileCollection@@@Z @ 0x180124C14 (-Create@CTileCollection@@SAJPEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123B30 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@.c)
 *     ??0CTileCollection@@QEAA@PEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@KI@Z @ 0x18012641C (--0CTileCollection@@QEAA@PEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@K.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CTileCollection **__fastcall Microsoft::WRL::Details::Make<CTileCollection,IItemCollection * &,ICollectionEventSink * &,CItemEventHandler * &,unsigned long &,unsigned int &>(
        CTileCollection **a1,
        struct IItemCollection **a2,
        struct ICollectionEventSink **a3,
        struct CItemEventHandler **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  CTileCollection *v10; // rax
  volatile int *v11; // rdx
  CTileCollection *v12; // rdi

  *a1 = 0LL;
  v10 = (CTileCollection *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = CTileCollection::CTileCollection(v10, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v11);
    *a1 = v12;
  }
  return a1;
}
