/*
 * XREFs of _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x1802A4E84
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1802A4A4C (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x180376F94 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--_CDispatchNotification__lambd.c)
 *     _ProcessResetEvent_::_1_::dtor$9 @ 0x1805D2A67 (_ProcessResetEvent_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
