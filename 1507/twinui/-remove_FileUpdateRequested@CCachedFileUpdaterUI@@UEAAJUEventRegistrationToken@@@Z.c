/*
 * XREFs of ?remove_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x1803F3050
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180253100 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::remove_FileUpdateRequested(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  __int64 value; // [rsp+38h] [rbp+10h]

  value = a2.value;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &Picker_CachedFileUpdater_FileUpdateRequested_Detach);
    a2.value = value;
  }
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 12,
           (struct IUnknown *)a2.value);
}
