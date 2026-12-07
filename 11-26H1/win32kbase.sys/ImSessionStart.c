/*
 * XREFs of ImSessionStart
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     __security_check_cookie
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpRpcConnect
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImSessionStart(PVOID Object)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int *InputMonitorSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int CurrentProcessSessionId; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  _KEVENT *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+38h] [rbp-39h] BYREF
  ULONG ActiveConsoleId; // [rsp+3Ch] [rbp-35h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-9h] BYREF
  void *v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+80h] [rbp+Fh]
  int v23; // [rsp+84h] [rbp+13h]
  PRKEVENT *p_Event; // [rsp+88h] [rbp+17h]
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  ULONG *p_ActiveConsoleId; // [rsp+98h] [rbp+27h]
  __int64 v27; // [rsp+A0h] [rbp+2Fh]
  _QWORD *v28; // [rsp+A8h] [rbp+37h]
  __int64 v29; // [rsp+B0h] [rbp+3Fh]

  InputMonitorSessionState = (unsigned int *)W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  *InputMonitorSessionState = -1;
  InputMonitorSessionState[1] = 0;
  Event = 0LL;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  if ( !CurrentProcessSessionId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  *InputMonitorSessionState = CurrentProcessSessionId;
  v10 = ImpInitializeWork(Object, &Event);
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 2
      && (qword_1402AC2B0 & 0x400000000000LL) != 0
      && (qword_1402AC2B8 & 0x400000000000LL) == qword_1402AC2B8 )
    {
      v15 = *InputMonitorSessionState;
      EventDescriptor.Keyword = 0x400000000000LL;
      p_Event = (PRKEVENT *)&v15;
      v25 = 4LL;
      p_ActiveConsoleId = &ActiveConsoleId;
      v28 = v19;
      *(_DWORD *)&EventDescriptor.Level = 2;
      UserData.Ptr = (ULONGLONG)off_1402AC2A8;
      ActiveConsoleId = v10;
      v27 = 4LL;
      v19[0] = 0x1000000LL;
      v29 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
      v21 = &unk_140290EE6;
      UserData.Reserved = 2;
      v22 = 57;
      v23 = 1;
      LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v10;
    goto LABEL_19;
  }
  v11 = Event;
  if ( !Event )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  v10 = ImpRpcConnect();
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 2
      && (qword_1402AC2B0 & 0x400000000000LL) != 0
      && (qword_1402AC2B8 & 0x400000000000LL) == qword_1402AC2B8 )
    {
      LODWORD(Event) = *InputMonitorSessionState;
      EventDescriptor.Keyword = 0x400000000000LL;
      p_Event = &Event;
      v25 = 4LL;
      p_ActiveConsoleId = &ActiveConsoleId;
      v28 = v19;
      *(_DWORD *)&EventDescriptor.Level = 2;
      UserData.Ptr = (ULONGLONG)off_1402AC2A8;
      ActiveConsoleId = v10;
      v27 = 4LL;
      v19[0] = 0x1000000LL;
      v29 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
      v21 = &unk_140290E66;
      UserData.Reserved = 2;
      v22 = 59;
      v23 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v10;
    ImpShutdownWorker();
    KeSetEvent(v11, 0, 0);
    ImpWaitForWorkerShutdown();
    ImpCleanupWork();
LABEL_19:
    *InputMonitorSessionState = -1;
    return (unsigned int)v10;
  }
  if ( KeSetEvent(v11, 0, 0) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
  }
  if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    LODWORD(Event) = *InputMonitorSessionState;
    v25 = 4LL;
    p_Event = &Event;
    ActiveConsoleId = SharedUserData.ActiveConsoleId;
    p_ActiveConsoleId = &ActiveConsoleId;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    v27 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    v21 = &unk_140290EAD;
    UserData.Reserved = 2;
    v22 = 45;
    v23 = 1;
    v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  InputMonitorSessionState[1] = v10;
  return (unsigned int)v10;
}
