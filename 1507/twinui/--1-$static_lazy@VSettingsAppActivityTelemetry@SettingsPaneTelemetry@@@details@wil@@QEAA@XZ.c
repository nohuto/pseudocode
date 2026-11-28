/*
 * XREFs of ??1?$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A2B4
 * Callers:
 *     ??__Fwrapper@?1??Instance@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@KAPEAV12@XZ@YAXXZ @ 0x180167810 (--__Fwrapper@-1--Instance@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@KAPEAV12@XZ@YAXXZ.c)
 * Callees:
 *     ??_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z @ 0x1801BF900 (--_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<SettingsPaneTelemetry::SettingsAppActivityTelemetry>::~static_lazy<SettingsPaneTelemetry::SettingsAppActivityTelemetry>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::wrapper,
             0,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)MSAWindowManagerTelemetry::`vector deleting destructor'(
                             (MSAWindowManagerTelemetry *)Context,
                             0);
  }
  return result;
}
