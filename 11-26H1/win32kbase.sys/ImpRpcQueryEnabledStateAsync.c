/*
 * XREFs of ImpRpcQueryEnabledStateAsync
 * Callers:
 *     ImpRpcAsyncResponseHandler
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcQueryEnabledStateAsync()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rdi
  _DWORD v4[2]; // [rsp+40h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-40h] BYREF
  void *v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+74h] [rbp-24h]
  _DWORD *v10; // [rsp+78h] [rbp-20h]
  __int64 v11; // [rsp+80h] [rbp-18h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
    3u,
    0LL,
    InputMonitorSessionState + 472,
    *(_QWORD *)(InputMonitorSessionState + 16),
    *(_QWORD *)(InputMonitorSessionState + 8),
    InputMonitorSessionState + 561);
  *(_BYTE *)(InputMonitorSessionState + 560) = 1;
  if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    v4[0] = 0;
    v10 = v4;
    v11 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    UserData.Reserved = 2;
    v7 = &unk_14029121F;
    v8 = 41;
    v9 = 1;
    v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return 0LL;
}
