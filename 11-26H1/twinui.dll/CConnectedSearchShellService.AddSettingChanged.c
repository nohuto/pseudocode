/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z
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
