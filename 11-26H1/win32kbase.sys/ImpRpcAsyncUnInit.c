/*
 * XREFs of ImpRpcAsyncUnInit
 * Callers:
 *     ImpInitializeWork
 *     ImpRpcDisconnect
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void ImpRpcAsyncUnInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  ExFreePoolWithTag(*(PVOID *)(InputMonitorSessionState + 520), 0);
  *(_QWORD *)(InputMonitorSessionState + 520) = 0LL;
  if ( (unsigned int)dword_1402AC2A0 > 5 )
  {
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC2A8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
    v5 = &unk_1402912DF;
    UserData.Reserved = 2;
    v6 = 22;
    v7 = 1;
    EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
}
