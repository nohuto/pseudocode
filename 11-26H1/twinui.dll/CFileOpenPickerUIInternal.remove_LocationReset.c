/*
 * XREFs of ?remove_LocationReset@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 */

__int64 __fastcall CFileOpenPickerUIInternal::remove_LocationReset(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 26,
           (struct IUnknown *)a2.value);
}
