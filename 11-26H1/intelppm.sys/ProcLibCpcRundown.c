/*
 * XREFs of ProcLibCpcRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CpcLastValue
 *     CpcRegisterIsSupportedEx
 *     GetCpcRegisterDefinitionTable
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibCpcRundown(__int64 a1)
{
  __int64 EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v3; // rbx
  __int64 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // edx
  char Value; // r8
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v14; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+34h] [rbp-55h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+60h] [rbp-29h]
  __int64 v20; // [rsp+68h] [rbp-21h]
  __int64 v21; // [rsp+70h] [rbp-19h]
  int v22; // [rsp+78h] [rbp-11h]
  int v23; // [rsp+7Ch] [rbp-Dh]
  __int64 v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  _QWORD *v26; // [rsp+90h] [rbp+7h]
  __int64 v27; // [rsp+98h] [rbp+Fh]

  LODWORD(EventDescriptorAndProcessorId) = *(_DWORD *)(a1 + 280);
  v16 = 0LL;
  v14 = 0;
  v15 = 0;
  v17[0] = 0LL;
  if ( (EventDescriptorAndProcessorId & 0x8000000) != 0 )
  {
    EventDescriptorAndProcessorId = ProcLibGetEventDescriptorAndProcessorId(
                                      a1,
                                      (__int64)&PPM_ETW_PROCESSOR_CPC_RUNDOWN,
                                      (__int64)&PPM_ETW_PROCESSOR_CPC_RUNDOWN_HV,
                                      (__int64)&v15,
                                      &UserData);
    v3 = (const EVENT_DESCRIPTOR *)EventDescriptorAndProcessorId;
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
        v4 = *(_QWORD *)(a1 + 592);
        GetCpcRegisterDefinitionTable(v4, &v16, &v14);
        v5 = 0LL;
        v20 = 4LL;
        v19 = v4 + 4;
        if ( v14 )
        {
          v6 = v16;
          do
          {
            if ( CpcRegisterIsSupportedEx(*(unsigned int *)(v6 + 24 * v5) + v4) )
            {
              Value = CpcLastValue((_QWORD *)a1, v7, v17);
              v11 = -1LL;
              do
              {
                ++v11;
              }
              while ( *(_BYTE *)(*(_QWORD *)(v6 + 8 * v9 + 8) + v11) );
              v21 = *(_QWORD *)(v6 + 8 * v9 + 8);
              v22 = (unsigned __int16)v11 + 1;
              v26 = v17;
              v23 = 0;
              v24 = v10;
              v25 = 12LL;
              v27 = 8LL;
              if ( Value != 1 )
              {
                v12 = v3 == (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_CPC_RUNDOWN_HV;
                v3 = (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_CPC_RUNDOWN_HV_NOVALUE;
                if ( !v12 )
                {
                  v3 = (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_CPC_RUNDOWN_NOVALUE;
                }
              }
              EtwWrite(ProcLibEtwHandle, v3, 0LL, (ULONG)(5 - (Value != 1)), &UserData);
            }
            v5 = (unsigned int)(v5 + 1);
          }
          while ( (unsigned int)v5 < v14 );
        }
        LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                  WdfDriverGlobals,
                                                  *(_QWORD *)(a1 + 208));
      }
    }
  }
  return EventDescriptorAndProcessorId;
}
