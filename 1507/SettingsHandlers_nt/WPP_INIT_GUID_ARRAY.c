/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180012C44
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_SettingHandlersProvider;
  qword_18036FF88 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18036FF90 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18036FF98 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18036FFA0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18036FFA8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
