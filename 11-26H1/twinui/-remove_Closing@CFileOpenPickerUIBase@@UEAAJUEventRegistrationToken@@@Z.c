/*
 * XREFs of ?remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A2DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIBase::remove_Closing(CFileOpenPickerUIBase *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 144,
           a2.value);
}
