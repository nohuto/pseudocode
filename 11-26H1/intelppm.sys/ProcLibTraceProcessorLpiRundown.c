/*
 * XREFs of ProcLibTraceProcessorLpiRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceProcessorLpiRundown(__int64 a1)
{
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v3; // r14
  unsigned __int64 v4; // rdi
  __int64 v5; // r15
  _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  char *v8; // rsi
  unsigned int v9; // r9d
  __int64 v10; // rcx
  char *v11; // r8
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+98h] [rbp+10h] BYREF

  v17 = 0;
  v16 = 0LL;
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              a1,
                                                              (__int64)&PPM_ETW_PROCESSOR_LPI_STATES,
                                                              (__int64)&PPM_ETW_PROCESSOR_LPI_STATES_HV,
                                                              (__int64)&v17,
                                                              &v16);
  v3 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 208),
        0LL);
      v4 = *(_QWORD *)(a1 + 544);
      if ( !v4
        || (v5 = *(unsigned int *)(v4 + 16),
            Pool2 = (_EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(
                                                POOL_FLAG_PAGED,
                                                16LL * (unsigned int)(2 * v5 + 4),
                                                (ULONG)1919119952),
            (UserData = Pool2) == 0LL) )
      {
LABEL_5:
        LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                  WdfDriverGlobals,
                                                  *(_QWORD *)(a1 + 208));
        return (char)EventDescriptorAndProcessorId;
      }
      v8 = 0LL;
      *Pool2 = v16;
      Pool2[1].Ptr = v4;
      *(_QWORD *)&Pool2[1].Size = 4LL;
      Pool2[2].Ptr = v4 + 8;
      *(_QWORD *)&Pool2[2].Size = 8LL;
      Pool2[3].Ptr = v4 + 16;
      *(_QWORD *)&Pool2[3].Size = 4LL;
      if ( (_DWORD)v5 )
      {
        v8 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 60 * v5, (ULONG)1919119952);
        if ( !v8 )
        {
          goto LABEL_12;
        }
        v9 = 0;
        do
        {
          v10 = 2 * v9 + 4;
          v11 = &v8[60 * v9];
          *(_DWORD *)v11 = *(_DWORD *)(v4 + 80LL * v9 + 24);
          *((_DWORD *)v11 + 1) = *(_DWORD *)(v4 + 80LL * v9 + 28);
          *((_DWORD *)v11 + 2) = *(_DWORD *)(v4 + 80LL * v9 + 32);
          *((_DWORD *)v11 + 3) = *(_DWORD *)(v4 + 80LL * v9 + 36);
          *((_DWORD *)v11 + 4) = *(_DWORD *)(v4 + 80LL * v9 + 40);
          *((_DWORD *)v11 + 5) = *(_DWORD *)(v4 + 80LL * v9 + 44);
          *((_QWORD *)v11 + 3) = *(_QWORD *)(v4 + 80LL * v9 + 48);
          *((_DWORD *)v11 + 8) = *(_DWORD *)(v4 + 80LL * v9 + 56);
          *(_QWORD *)(v11 + 36) = *(_QWORD *)(v4 + 80LL * v9 + 60);
          *((_DWORD *)v11 + 11) = *(_DWORD *)(v4 + 80LL * v9 + 68);
          *((_QWORD *)v11 + 6) = *(_QWORD *)(v4 + 80LL * v9 + 72);
          *((_DWORD *)v11 + 14) = *(_DWORD *)(v4 + 80LL * v9 + 80);
          UserData[v10].Ptr = (unsigned __int64)v11;
          *(_QWORD *)&UserData[v10].Size = 60LL;
          v12 = *(unsigned __int16 *)(v4 + 80LL * v9 + 90);
          v13 = 2 * v9 + 5;
          v14 = *(_QWORD *)(v4 + 80LL * v9++ + 96);
          UserData[v13].Ptr = v14;
          *(_QWORD *)&UserData[v13].Size = v12;
        }
        while ( v9 < (unsigned int)v5 );
      }
      EtwWrite(ProcLibEtwHandle, v3, 0LL, (ULONG)(2 * v5 + 4), UserData);
LABEL_12:
      ExFreePoolWithTag(UserData, (ULONG)1919119952);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, (ULONG)1919119952);
      }
      goto LABEL_5;
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
