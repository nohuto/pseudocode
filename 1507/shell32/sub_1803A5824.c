/*
 * XREFs of sub_1803A5824 @ 0x1803A5824
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z @ 0x1803A5F60 (--_E-$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803A9C74 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803A5824(__int64 a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 16));
}
