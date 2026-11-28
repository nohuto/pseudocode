/*
 * XREFs of ??$Make@VCItemEventHandler@@PEAUIItemCollectionEventDispatcher@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemEventHandler@@@12@$$QEAPEAUIItemCollectionEventDispatcher@@@Z @ 0x180126DF4
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??0CItemEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z @ 0x180126FE4 (--0CItemEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CItemEventHandler **__fastcall Microsoft::WRL::Details::Make<CItemEventHandler,IItemCollectionEventDispatcher *>(
        CItemEventHandler **a1,
        struct IItemCollectionEventDispatcher **a2)
{
  CItemEventHandler *v4; // rax
  CItemEventHandler *v5; // rbp

  *a1 = 0LL;
  v4 = (CItemEventHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CItemEventHandler::CItemEventHandler(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CItemEventHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
