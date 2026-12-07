/*
 * XREFs of ImpCompleteRpc
 * Callers:
 *     ImpRpcAsyncResponseHandler
 *     ImpRpcDisconnect
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpCompleteRpc()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rsi
  unsigned __int32 v3; // ebx
  int Reply; // [rsp+30h] [rbp-98h] BYREF
  int v6; // [rsp+34h] [rbp-94h] BYREF
  unsigned __int32 v7; // [rsp+38h] [rbp-90h] BYREF
  _DWORD v8[3]; // [rsp+3Ch] [rbp-8Ch] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-68h] BYREF
  void *v12; // [rsp+70h] [rbp-58h]
  int v13; // [rsp+78h] [rbp-50h]
  int v14; // [rsp+7Ch] [rbp-4Ch]
  int *v15; // [rsp+80h] [rbp-48h]
  __int64 v16; // [rsp+88h] [rbp-40h]
  unsigned __int32 *v17; // [rsp+90h] [rbp-38h]
  __int64 v18; // [rsp+98h] [rbp-30h]
  int *v19; // [rsp+A0h] [rbp-28h]
  __int64 v20; // [rsp+A8h] [rbp-20h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v9 = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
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
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  Reply = 0;
  *(_BYTE *)(InputMonitorSessionState + 560) = 0;
  v3 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), &Reply);
  v8[1] = v3;
  if ( v3 == -1073610672 || !v3 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 5 )
    {
      v8[0] = *(_DWORD *)InputMonitorSessionState;
      v15 = v8;
      v16 = 4LL;
      v7 = v3;
      v17 = &v7;
      v18 = 4LL;
      v6 = Reply;
      v19 = &v6;
      v20 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = (ULONGLONG)off_1402AC2A8;
      UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
      UserData.Reserved = 2;
      v12 = &unk_14029133C;
      v13 = 50;
      v14 = 1;
      LODWORD(v9) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  else if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    v6 = *(_DWORD *)InputMonitorSessionState;
    v15 = &v6;
    v16 = 4LL;
    v7 = v3;
    v17 = &v7;
    v18 = 4LL;
    v8[0] = Reply;
    v19 = v8;
    v20 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140291249, 0LL, 0LL, 5u, &UserData);
  }
  return v3;
}
