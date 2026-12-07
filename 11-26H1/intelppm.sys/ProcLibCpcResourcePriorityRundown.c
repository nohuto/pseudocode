/*
 * XREFs of ProcLibCpcResourcePriorityRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetCpcRegisterDefinitionTable
 *     GetCpcResourceTypeName
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibCpcResourcePriorityRundown(__int64 a1)
{
  __int64 EventDescriptorAndProcessorId; // rax
  unsigned int v2; // r13d
  const EVENT_DESCRIPTOR *v4; // r12
  __int64 v5; // rsi
  unsigned int *v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // r15
  unsigned int *v9; // rax
  const char *CpcResourceTypeName; // rax
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+34h] [rbp-55h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-49h] BYREF
  __int64 v17; // [rsp+50h] [rbp-39h]
  __int64 v18; // [rsp+58h] [rbp-31h]
  const char *v19; // [rsp+60h] [rbp-29h]
  int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  unsigned int *v22; // [rsp+70h] [rbp-19h]
  __int64 v23; // [rsp+78h] [rbp-11h]
  unsigned int *v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]

  LODWORD(EventDescriptorAndProcessorId) = *(_DWORD *)(a1 + 280);
  v2 = 0;
  v13 = 0;
  if ( (EventDescriptorAndProcessorId & 0x8000000) != 0 )
  {
    EventDescriptorAndProcessorId = ProcLibGetEventDescriptorAndProcessorId(
                                      a1,
                                      (__int64)&PPM_ETW_PROCESSOR_CPC_RESOURCE_PRIORITY_RUNDOWN,
                                      (__int64)&PPM_ETW_PROCESSOR_CPC_RESOURCE_PRIORITY_RUNDOWN_HV,
                                      (__int64)&v13,
                                      &UserData);
    v4 = (const EVENT_DESCRIPTOR *)EventDescriptorAndProcessorId;
    if ( EventDescriptorAndProcessorId )
    {
      LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(
                                                ProcLibEtwHandle,
                                                (PCEVENT_DESCRIPTOR)EventDescriptorAndProcessorId);
      if ( (_BYTE)EventDescriptorAndProcessorId )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208),
          0LL);
        v5 = *(_QWORD *)(a1 + 592);
        GetCpcRegisterDefinitionTable(v5, &v15, &v14);
        if ( *(_QWORD *)(v5 + 536) )
        {
          v18 = 4LL;
          v17 = v5 + 4;
          v6 = *(unsigned int **)(v5 + 536);
          if ( *v6 )
          {
            v7 = 0;
            do
            {
              v8 = 26LL * v7;
              v23 = 12LL;
              v25 = 12LL;
              v22 = &v6[v8 + 16];
              v24 = &v6[v8 + 22];
              v9 = *(unsigned int **)&v6[v8 + 2];
              if ( *v9 )
              {
                do
                {
                  CpcResourceTypeName = GetCpcResourceTypeName(v9[v2 + 1]);
                  v11 = -1LL;
                  do
                  {
                    ++v11;
                  }
                  while ( CpcResourceTypeName[v11] );
                  v19 = CpcResourceTypeName;
                  v20 = (unsigned __int16)v11 + 1;
                  v21 = 0;
                  EtwWrite(ProcLibEtwHandle, v4, 0LL, (ULONG)5, &UserData);
                  v9 = *(unsigned int **)&v6[v8 + 2];
                  ++v2;
                }
                while ( v2 < *v9 );
                v2 = 0;
              }
              v6 = *(unsigned int **)(v5 + 536);
              ++v7;
            }
            while ( v7 < *v6 );
          }
        }
        LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                  WdfDriverGlobals,
                                                  *(_QWORD *)(a1 + 208));
      }
    }
  }
  return EventDescriptorAndProcessorId;
}
