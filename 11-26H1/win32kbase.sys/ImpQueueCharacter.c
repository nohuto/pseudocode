/*
 * XREFs of ImpQueueCharacter
 * Callers:
 *     ImInspectChar
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpAcquireLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpQueueCharacter(__int64 a1, __int64 a2, int a3, __int16 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 InputMonitorSessionState; // rdi
  _KPROCESS *CurrentProcess; // r14
  _QWORD *Pool2; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned int v20; // [rsp+38h] [rbp-59h] BYREF
  int v21; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v22; // [rsp+40h] [rbp-51h] BYREF
  __int64 v23; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-29h] BYREF
  void *v26; // [rsp+78h] [rbp-19h]
  int v27; // [rsp+80h] [rbp-11h]
  int v28; // [rsp+84h] [rbp-Dh]
  int *v29; // [rsp+88h] [rbp-9h]
  __int64 v30; // [rsp+90h] [rbp-1h]
  __int64 *v31; // [rsp+98h] [rbp+7h]
  __int64 v32; // [rsp+A0h] [rbp+Fh]
  __int64 *v33; // [rsp+A8h] [rbp+17h]
  __int64 v34; // [rsp+B0h] [rbp+1Fh]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v9, v8);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'mpnI');
  v13 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 6) = a3;
    Pool2[2] = a1;
    Pool2[4] = a2;
    *((_WORD *)Pool2 + 20) = a4;
    *((_DWORD *)Pool2 + 11) = (unsigned int)PsGetProcessId(CurrentProcess);
    v13[6] = PsGetProcessSequenceNumber((__int64)CurrentProcess);
    ImpAcquireLock(InputMonitorSessionState + 72);
    v15 = *(_QWORD **)(InputMonitorSessionState + 64);
    if ( *v15 != InputMonitorSessionState + 56 )
    {
      __fastfail(3u);
    }
    v13[1] = v15;
    *v13 = InputMonitorSessionState + 56;
    *v15 = v13;
    *(_QWORD *)(InputMonitorSessionState + 64) = v13;
    ImpReleaseLock(InputMonitorSessionState + 72, v14);
    if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16);
    }
    if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16);
    }
    KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
    v18 = 0;
    if ( (unsigned int)dword_1402AC2A0 > 5 )
    {
      v21 = *(_DWORD *)InputMonitorSessionState;
      v30 = 4LL;
      v29 = &v21;
      v22 = a1;
      v31 = &v22;
      v32 = 8LL;
      v33 = &v23;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1402AC2A8;
      v23 = a2;
      v34 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_1402AC2A8;
      v26 = &unk_14029112A;
      UserData.Reserved = 2;
      v27 = 43;
      v28 = 1;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AC2C0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  else
  {
    v18 = -1073741670;
    if ( (unsigned int)dword_1402AC2A0 > 2 && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
    {
      v20 = *(_DWORD *)InputMonitorSessionState;
      v30 = 4LL;
      v29 = (int *)&v20;
      v21 = -1073741670;
      v31 = (__int64 *)&v21;
      v32 = 4LL;
      v33 = &v22;
      v22 = 0x1000000LL;
      v34 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140291156, 0LL, 0LL, 5u, &UserData);
    }
  }
  return v18;
}
