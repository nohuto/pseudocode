/*
 * XREFs of ?SetViewAndLayout@CDeferredImageLoader@@UEAAJPEAUITileView@@PEAUIGridLayout@@@Z @ 0x1802C89B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::SetViewAndLayout(
        CDeferredImageLoader *this,
        struct ITileView *a2,
        struct IGridLayout *a3)
{
  if ( !*((_BYTE *)this + 80) )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 4, (__int64)a2);
    Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((__int64 *)this + 5, (__int64)a3);
  }
  return 0LL;
}
