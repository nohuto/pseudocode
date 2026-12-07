/*
 * XREFs of HalpCmcLogPollingTimeoutEvent
 * Callers:
 *     HalpCmcPollProcessor
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall HalpCmcLogPollingTimeoutEvent(__int128 *a1, int a2)
{
  __int128 v2; // xmm0
  int v3; // eax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h]
  int v6; // [rsp+50h] [rbp-10h]
  int v7; // [rsp+54h] [rbp-Ch]

  v2 = *a1;
  v6 = 0;
  Entry.Header.Version = 1;
  Entry.Header.Type = WheaEventLogEntryTypeWarning;
  v3 = *((_DWORD *)a1 + 4);
  Entry.Header.Signature = 1733060695;
  Entry.Header.Length = 56;
  Entry.Header.Id = WheaEventLogEntryIdCmcPollingTimeout;
  Entry.Header.OwnerTag = 541868360;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 24;
  v5 = v2;
  v6 = v3;
  v7 = a2;
  WheaLogInternalEvent(&Entry);
}
