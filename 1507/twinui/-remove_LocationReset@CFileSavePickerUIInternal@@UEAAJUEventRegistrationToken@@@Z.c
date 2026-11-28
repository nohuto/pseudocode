/*
 * XREFs of ?remove_LocationReset@CFileSavePickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x1803EFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180253100 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::remove_LocationReset(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 14,
           (struct IUnknown *)a2.value);
}
