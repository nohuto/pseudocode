/*
 * XREFs of ?SetReuseManager@CGridListTileElement@@UEAAJPEAUIReusableElementManager@@@Z @ 0x180359CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall CGridListTileElement::SetReuseManager(
        CGridListTileElement *this,
        struct IReusableElementManager *a2)
{
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 40, (__int64)a2);
  return 0LL;
}
