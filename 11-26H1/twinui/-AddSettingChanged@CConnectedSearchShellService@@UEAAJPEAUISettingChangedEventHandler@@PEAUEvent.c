/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18017C230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::AddSettingChanged(
        CConnectedSearchShellService *this,
        struct ISettingChangedEventHandler *a2,
        struct IUnknown **a3)
{
  return Windows::Internal::GitEventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (__int64)this + 528,
           (__int64)a2,
           a3);
}
