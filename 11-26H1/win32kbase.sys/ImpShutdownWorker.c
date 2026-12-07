/*
 * XREFs of ImpShutdownWorker
 * Callers:
 *     ?ShutdownImWorker@@YAJXZ
 *     ImSessionStart
 * Callees:
 *     __security_check_cookie
 *     ImpAcquireLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpShutdownWorker()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v9[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  int *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  _DWORD *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  ImpAcquireLock(InputMonitorSessionState + 72);
  if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v3);
  }
  *(_BYTE *)(InputMonitorSessionState + 48) = 0;
  ImpReleaseLock(InputMonitorSessionState + 72, v3);
  if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
  if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    v8 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v16 = 4LL;
    v15 = &v8;
    v9[0] = *(_DWORD *)InputMonitorSessionState;
    v17 = v9;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    v18 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    v12 = &unk_140290FA4;
    UserData.Reserved = 2;
    v13 = 46;
    v14 = 1;
    v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  return 0LL;
}
