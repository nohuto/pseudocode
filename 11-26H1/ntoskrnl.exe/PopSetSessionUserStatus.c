/*
 * XREFs of PopSetSessionUserStatus
 * Callers:
 *     PopAdaptiveGetConsoleSessionState
 *     PopAdaptiveGetRemoteSessionState
 *     PopSessionDisconnected
 * Callees:
 *     PopDiagTraceSessionStates
 *     PopPrintEx
 *     PopPrintUserActivityPresence
 *     PopSetGlobalUserStatus
 *     PopSetPowerSettingValue
 */

void __fastcall PopSetSessionUserStatus(unsigned int a1, int a2)
{
  const wchar_t *v4; // rax
  int Src; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_140F0CEF8 == a1 && a1 != -1 )
  {
    dword_140F0CEFC = a2;
  }
  Src = a2;
  v4 = PopPrintUserActivityPresence(a2);
  PopPrintEx(3u, "PopAdaptive: Session %u user presence/activity state: %S\n", a1, v4);
  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_INPUT_STATE, a1, a2);
  PopSetPowerSettingValue(&GUID_SESSION_USER_PRESENCE, a1, 0, 4u, &Src);
  PopSetPowerSettingValue(&GUID_SESSION_USER_PRESENCE, a1, 1, 4u, &Src);
  PopSetGlobalUserStatus(a1, a2);
}
