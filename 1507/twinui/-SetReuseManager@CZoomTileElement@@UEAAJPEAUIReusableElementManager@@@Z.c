/*
 * XREFs of ?SetReuseManager@CZoomTileElement@@UEAAJPEAUIReusableElementManager@@@Z @ 0x180362CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall CZoomTileElement::SetReuseManager(CZoomTileElement *this, struct IReusableElementManager *a2)
{
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 14, (__int64)a2);
  return 0LL;
}
