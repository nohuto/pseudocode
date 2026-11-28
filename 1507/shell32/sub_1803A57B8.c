/*
 * XREFs of sub_1803A57B8 @ 0x1803A57B8
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A60E0 (--_G-$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803A57B8(__int64 a1)
{
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 40));
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)(a1 + 32));
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 24));
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 8));
}
