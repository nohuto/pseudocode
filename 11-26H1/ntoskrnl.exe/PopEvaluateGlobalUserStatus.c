/*
 * XREFs of PopEvaluateGlobalUserStatus
 * Callers:
 *     PopSetGlobalUserStatus
 *     PopUserPresenceHostStateChange
 * Callees:
 *     PopDiagTraceSessionStateCounted
 *     PopPrintEx
 *     PopPrintUserActivityPresence
 *     PopSetPowerSettingValue
 *     PopUmpoSendUserPresencePredictionAction
 *     RtlNumberOfSetBits
 *     ZwUpdateWnfStateData
 */

void PopEvaluateGlobalUserStatus()
{
  int v0; // ebx
  const wchar_t *v1; // rax
  int v2; // r9d
  __int64 v3; // rdx
  __int64 v4; // rcx
  int Src; // [rsp+50h] [rbp+8h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp+10h] BYREF

  v0 = PopHostGlobalUserPresenceState;
  Buffer = 0LL;
  if ( PopHostGlobalUserPresenceState == 3 )
  {
    if ( PopMaximumConnectionSessions )
    {
      v0 = RtlNumberOfSetBits(&PopConnectionBitmap) == 0 ? 2 : 0;
    }
    else
    {
      v0 = 0;
    }
  }
  if ( v0 != PopGlobalUserPresenceState )
  {
    Src = v0;
    ++PopGlobalUserPresenceStateTransitions;
    PopGlobalUserPresenceState = v0;
    v1 = PopPrintUserActivityPresence(v0);
    PopPrintEx(3u, "PopAdaptive: Global user presence/activity state: %S id: %I32u\n", v1, v2);
    PopDiagTraceSessionStateCounted(v4, v3, v0);
    PopSetPowerSettingValue(&GUID_GLOBAL_USER_PRESENCE, -1, 0, 4u, &Src);
    PopSetPowerSettingValue(&GUID_GLOBAL_USER_PRESENCE, -1, 1, 4u, &Src);
    LODWORD(Buffer) = v0 != 0;
    PopUmpoSendUserPresencePredictionAction(Buffer);
    HIDWORD(Buffer) = PopGlobalUserPresenceStateTransitions;
    ZwUpdateWnfStateData(&WNF_PO_SLEEP_STUDY_USER_PRESENCE_CHANGED, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
}
