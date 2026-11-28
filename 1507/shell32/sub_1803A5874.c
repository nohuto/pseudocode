/*
 * XREFs of sub_1803A5874 @ 0x1803A5874
 * Callers:
 *     ??_G?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z @ 0x1803A6020 (--_G-$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803A91B0 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803A5874(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
