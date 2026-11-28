/*
 * XREFs of ??$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropTranslator@@@12@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180132C5C
 * Callers:
 *     ?s_Create@CTileDragDropTranslator@@SAJPEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFolderItemState@@PEAPEAV1@@Z @ 0x180132BBC (-s_Create@CTileDragDropTranslator@@SAJPEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0CTileDragDropTranslator@@QEAA@PEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFolderItemState@@@Z @ 0x18011F1E0 (--0CTileDragDropTranslator@@QEAA@PEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CTileDragDropTranslator **__fastcall Microsoft::WRL::Details::Make<CTileDragDropTranslator,ITileModel * &,ITileView * &,ITileController * &,IAppsFolderItemState * &>(
        CTileDragDropTranslator **a1,
        struct ITileModel **a2,
        struct ITileView **a3,
        struct ITileController **a4,
        struct IAppsFolderItemState **a5)
{
  CTileDragDropTranslator *v9; // rax
  volatile int *v10; // rdx
  CTileDragDropTranslator *v11; // rdi

  *a1 = 0LL;
  v9 = (CTileDragDropTranslator *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CTileDragDropTranslator::CTileDragDropTranslator(v9, *a2, *a3, *a4, *a5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)*a1 + 8,
        v10);
    *a1 = v11;
  }
  return a1;
}
