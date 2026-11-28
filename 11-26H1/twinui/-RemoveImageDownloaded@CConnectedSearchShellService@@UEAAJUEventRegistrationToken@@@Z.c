/*
 * XREFs of ?RemoveImageDownloaded@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x180182FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::RemoveImageDownloaded(
        CConnectedSearchShellService *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 584,
           a2.value);
}
