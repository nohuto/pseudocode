/*
 * XREFs of ImSessionStop
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCleanupWork
 *     ImpRpcDisconnect
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

int ImSessionStop()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int *InputMonitorSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  int result; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // [rsp+38h] [rbp-39h] BYREF
  int v17; // [rsp+3Ch] [rbp-35h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-19h] BYREF
  void *v20; // [rsp+68h] [rbp-9h]
  int v21; // [rsp+70h] [rbp-1h]
  int v22; // [rsp+74h] [rbp+3h]
  unsigned int *v23; // [rsp+78h] [rbp+7h]
  __int64 v24; // [rsp+80h] [rbp+Fh]
  unsigned int *v25; // [rsp+88h] [rbp+17h]
  __int64 v26; // [rsp+90h] [rbp+1Fh]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+98h] [rbp+27h]
  __int64 v28; // [rsp+A0h] [rbp+2Fh]

  if ( KeGetCurrentIrql() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  InputMonitorSessionState = (unsigned int *)W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  if ( (InputMonitorSessionState[1] & 0x80000000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  if ( *InputMonitorSessionState != (unsigned int)PsGetCurrentProcessSessionId() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( *((_BYTE *)InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  v7 = *InputMonitorSessionState;
  if ( (_DWORD)v7 == SharedUserData.ActiveConsoleId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v5);
  }
  if ( (int)ImpWaitForWorkerShutdown() < 0
    && (unsigned int)dword_1402AC2A0 > 2
    && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
  {
    v16 = *InputMonitorSessionState;
    v17 = v8;
    v23 = &v16;
    v24 = 4LL;
    v25 = (unsigned int *)&v17;
    v26 = 4LL;
    p_EventDescriptor = &EventDescriptor;
    *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
    v28 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140290F47, 0LL, 0LL, 5u, &UserData);
  }
  if ( (int)ImpRpcDisconnect() < 0 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 2 && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
    {
      v17 = *InputMonitorSessionState;
      v16 = v11;
      v23 = (unsigned int *)&v17;
      v24 = 4LL;
      v25 = &v16;
      v26 = 4LL;
      p_EventDescriptor = &EventDescriptor;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v28 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140290E11, 0LL, 0LL, 5u, &UserData);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v9);
  }
  result = ImpCleanupWork();
  if ( result < 0 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 2 && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
    {
      v17 = *InputMonitorSessionState;
      v16 = v15;
      v23 = (unsigned int *)&v17;
      v24 = 4LL;
      v25 = &v16;
      v26 = 4LL;
      p_EventDescriptor = &EventDescriptor;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v28 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140290DC9, 0LL, 0LL, 5u, &UserData);
    }
    result = MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v13);
  }
  if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    v17 = *InputMonitorSessionState;
    v24 = 4LL;
    v23 = (unsigned int *)&v17;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    v20 = &unk_140290F2B;
    UserData.Reserved = 2;
    v21 = 27;
    v22 = 1;
    v16 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    result = EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  *InputMonitorSessionState = -1;
  return result;
}
