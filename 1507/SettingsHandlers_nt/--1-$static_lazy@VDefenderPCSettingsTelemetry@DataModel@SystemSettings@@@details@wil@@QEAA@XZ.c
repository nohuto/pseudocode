/*
 * XREFs of ??1?$static_lazy@VDefenderPCSettingsTelemetry@DataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x18000C228
 * Callers:
 *     ??__Fwrapper@?1??Instance@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@KAPEAV123@XZ@YAXXZ @ 0x180017550 (--__Fwrapper@-1--Instance@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@KAPEAV123@XZ@YAX.c)
 * Callees:
 *     ??_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z @ 0x1800E32E0 (--_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<SystemSettings::DataModel::DefenderPCSettingsTelemetry>::~static_lazy<SystemSettings::DataModel::DefenderPCSettingsTelemetry>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::wrapper,
             0,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)ImeSettingsTraceLoggingTelemetry::`scalar deleting destructor'(
                             (ImeSettingsTraceLoggingTelemetry *)Context,
                             0);
  }
  return result;
}
