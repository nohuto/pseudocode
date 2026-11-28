/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180166D5C
 * Callers:
 *     DllMain @ 0x180234808 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_180716448 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_180716450 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_180716458 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_180716460 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_180716468 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
