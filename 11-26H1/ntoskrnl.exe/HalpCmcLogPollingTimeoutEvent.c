/*
 * XREFs of HalpCmcLogPollingTimeoutEvent
 * Callers:
 *     HalpCmcPollProcessor
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall HalpCmcLogPollingTimeoutEvent(_KDPC_WATCHDOG_INFORMATION *a1, int a2)
{
  __int128 v2; // xmm0
  ULONG Reserved; // eax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h]
  ULONG v6; // [rsp+50h] [rbp-10h]
  int v7; // [rsp+54h] [rbp-Ch]

  v2 = *(_OWORD *)&a1->DpcTimeLimit;
  v6 = 0;
  Entry.Header.Version = 1;
  Entry.Header.Type = WheaEventLogEntryTypeWarning;
  Reserved = a1->Reserved;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Length = 56;
  Entry.Header.Id = WheaEventLogEntryIdCmcPollingTimeout;
  Entry.Header.OwnerTag = 541868360;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 24;
  v5 = v2;
  v6 = Reserved;
  v7 = a2;
  WheaLogInternalEvent(&Entry);
}
