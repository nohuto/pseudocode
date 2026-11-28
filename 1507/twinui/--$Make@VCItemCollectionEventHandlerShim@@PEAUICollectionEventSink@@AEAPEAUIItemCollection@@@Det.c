/*
 * XREFs of ??$Make@VCItemCollectionEventHandlerShim@@PEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemCollectionEventHandlerShim@@@12@$$QEAPEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Z @ 0x1802B719C
 * Callers:
 *     ?CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAPEAUICollectionEventSink@@@Z @ 0x1802B75C4 (-CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemCollectionEventHandlerShim@@QEAA@PEAUICollectionEventSink@@PEAUIItemCollection@@@Z @ 0x1802B7224 (--0CItemCollectionEventHandlerShim@@QEAA@PEAUICollectionEventSink@@PEAUIItemCollection@@@Z.c)
 */

CItemCollectionEventHandlerShim **__fastcall Microsoft::WRL::Details::Make<CItemCollectionEventHandlerShim,ICollectionEventSink *,IItemCollection * &>(
        CItemCollectionEventHandlerShim **a1,
        struct ICollectionEventSink **a2,
        struct IItemCollection **a3)
{
  CItemCollectionEventHandlerShim *v6; // rax
  CItemCollectionEventHandlerShim *v7; // rbp

  *a1 = 0LL;
  v6 = (CItemCollectionEventHandlerShim *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CItemCollectionEventHandlerShim::CItemCollectionEventHandlerShim(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(CItemCollectionEventHandlerShim *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
