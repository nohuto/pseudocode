/*
 * XREFs of sub_1803A57FC @ 0x1803A57FC
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@UEAAPEAXI@Z @ 0x1803A5F20 (--_E-$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@UEAAPEAXI@Z.c)
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803A8E60 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803A57FC(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
