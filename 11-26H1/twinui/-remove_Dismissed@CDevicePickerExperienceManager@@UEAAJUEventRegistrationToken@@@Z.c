/*
 * XREFs of ?remove_Dismissed@CDevicePickerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1801E1E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicePickerExperienceManager::remove_Dismissed(
        CDevicePickerExperienceManager *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 128,
           a2.value);
}
