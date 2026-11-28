/*
 * XREFs of ??4AgileRef@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1804AFFF4
 * Callers:
 *     ?Close@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAXXZ @ 0x180404030 (-Close@-$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4050 (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803B9B24 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::AgileRef::operator=(__int64 *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(a1, a2);
  return a1;
}
