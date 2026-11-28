/*
 * XREFs of ?CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAPEAUICollectionEventSink@@@Z @ 0x1802B75C4
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524 (-InternalRelease@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@@Z @ 0x180126E64 (-CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCItemCollectionEventHandlerShim@@PEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemCollectionEventHandlerShim@@@12@$$QEAPEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Z @ 0x1802B719C (--$Make@VCItemCollectionEventHandlerShim@@PEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Det.c)
 */

__int64 __fastcall CreateCollectionEventSinkShim(
        struct IItemCollectionEventDispatcher *a1,
        struct IItemCollection *a2,
        struct ICollectionEventSink **a3)
{
  int v5; // ebx
  CItemCollectionEventHandlerShim **v6; // rax
  CItemCollectionEventHandler *v7; // rdi
  CItemCollectionEventHandlerShim *v8; // rsi
  CItemCollectionEventHandler *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IItemCollection *v11; // [rsp+68h] [rbp+38h] BYREF
  struct ICollectionEventSink *v12; // [rsp+70h] [rbp+40h] BYREF
  CItemCollectionEventHandlerShim *v13; // [rsp+78h] [rbp+48h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v12);
  v5 = CreateCollectionEventSink(a1, &v12);
  if ( v5 >= 0 )
  {
    v10[0] = v12;
    v6 = Microsoft::WRL::Details::Make<CItemCollectionEventHandlerShim,ICollectionEventSink *,IItemCollection * &>(
           &v13,
           v10,
           &v11);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v13;
    v10[0] = v7;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(CItemCollectionEventHandlerShim *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 )
    {
      v5 = 0;
      *a3 = v7;
      v10[0] = 0LL;
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(v10);
  }
  Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v12);
  return (unsigned int)v5;
}
