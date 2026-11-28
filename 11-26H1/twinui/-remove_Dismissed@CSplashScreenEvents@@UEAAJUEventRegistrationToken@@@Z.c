/*
 * XREFs of ?remove_Dismissed@CSplashScreenEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A6700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenEvents::remove_Dismissed(CSplashScreenEvents *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 64,
           a2.value);
}
