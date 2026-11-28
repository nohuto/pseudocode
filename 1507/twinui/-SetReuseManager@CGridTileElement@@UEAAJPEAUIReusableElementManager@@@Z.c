/*
 * XREFs of ?SetReuseManager@CGridTileElement@@UEAAJPEAUIReusableElementManager@@@Z @ 0x180347AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall CGridTileElement::SetReuseManager(CGridTileElement *this, struct IReusableElementManager *a2)
{
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 53, (__int64)a2);
  return 0LL;
}
