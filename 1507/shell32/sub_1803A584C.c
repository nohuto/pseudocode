/*
 * XREFs of sub_1803A584C @ 0x1803A584C
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@UEAAPEAXI@Z @ 0x1803A5FE0 (--_E-$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803A9280 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803A584C(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
