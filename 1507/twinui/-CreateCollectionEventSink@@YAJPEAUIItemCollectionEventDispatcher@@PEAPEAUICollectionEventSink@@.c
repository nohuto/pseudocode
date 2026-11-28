/*
 * XREFs of ?CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@@Z @ 0x180126E64
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAPEAUICollectionEventSink@@@Z @ 0x1802B75C4 (-CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAP.c)
 * Callees:
 *     ??0CItemCollectionEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z @ 0x180124ED4 (--0CItemCollectionEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524 (-InternalRelease@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateCollectionEventSink(
        struct IItemCollectionEventDispatcher *a1,
        struct ICollectionEventSink **a2)
{
  unsigned int v2; // edi
  CItemCollectionEventHandler *v5; // rbx
  CItemCollectionEventHandler *v6; // rax
  CItemCollectionEventHandler *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = (CItemCollectionEventHandler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = CItemCollectionEventHandler::CItemCollectionEventHandler(v6, a1);
  v8 = v5;
  if ( v5 )
  {
    v8 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v8);
  return v2;
}
