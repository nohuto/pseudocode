/*
 * XREFs of ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1802401B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 12, (__int64)a2);
  return 0LL;
}
