/*
 * XREFs of ?UnregisterForConnectionEvents@MiracastConnection@@UEAAJUEventRegistrationToken@@@Z @ 0x1802FF940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::UnregisterForConnectionEvents(
        MiracastConnection *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 160,
           a2.value);
}
