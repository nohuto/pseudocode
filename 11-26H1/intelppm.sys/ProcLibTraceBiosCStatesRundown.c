/*
 * XREFs of ProcLibTraceBiosCStatesRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceBiosCStatesRundown(_QWORD *a1)
{
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v3; // rsi
  _BYTE *Pool2; // rbx
  __int64 v5; // rcx
  ULONG v6; // r9d
  unsigned int *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 i; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // xmm0_8
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+34h] [rbp-35h] BYREF
  int v19; // [rsp+38h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v21; // [rsp+50h] [rbp-19h]
  __int64 v22; // [rsp+58h] [rbp-11h]
  __int16 *v23; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+68h] [rbp-1h]
  int *v25; // [rsp+70h] [rbp+7h]
  __int64 v26; // [rsp+78h] [rbp+Fh]
  unsigned int *v27; // [rsp+80h] [rbp+17h]
  __int64 v28; // [rsp+88h] [rbp+1Fh]
  _BYTE *v29; // [rsp+90h] [rbp+27h]
  int v30; // [rsp+98h] [rbp+2Fh]
  int v31; // [rsp+9Ch] [rbp+33h]

  v18 = 0;
  v17 = 0;
  v19 = 0;
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              (__int64)a1,
                                                              (__int64)&PPM_ETW_BIOS_C_STATES_RUNDOWN,
                                                              (__int64)&PPM_ETW_BIOS_C_STATES_RUNDOWN_HV,
                                                              (__int64)&v19,
                                                              &UserData);
  v3 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      Pool2 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        a1[26],
        0LL);
      v5 = a1[35];
      v6 = 5;
      v7 = (unsigned int *)a1[66];
      v8 = 0LL;
      v17 = 0;
      if ( (v5 & 0x7F077) != 0 )
      {
        v8 = *v7;
        v17 = *v7;
      }
      if ( (v5 & 0x7F070) != 0 )
      {
        LODWORD(v9) = 2;
      }
      else
      {
        v9 = (v5 & 7) != 0;
      }
      v18 = v9;
      v21 = &AcpiInfo;
      v23 = &word_1400192A2;
      v25 = &v18;
      v27 = &v17;
      v22 = 2LL;
      v24 = 2LL;
      v26 = 4LL;
      v28 = 4LL;
      if ( (_DWORD)v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 19 * v8, (ULONG)1919119952);
        if ( !Pool2 )
        {
LABEL_14:
          LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                    WdfDriverGlobals,
                                                    a1[26]);
          return (char)EventDescriptorAndProcessorId;
        }
        v10 = v17;
        for ( i = 0LL; (unsigned int)i < v17; v10 = v17 )
        {
          v12 = 5 * i;
          v13 = (unsigned int)i;
          v14 = *(_QWORD *)&v7[5 * i + 1];
          i = (unsigned int)(i + 1);
          v15 = 19 * v13;
          *(_QWORD *)&Pool2[v15] = v14;
          *(_DWORD *)&Pool2[v15 + 8] = v7[v12 + 3];
          Pool2[v15 + 12] = v7[v12 + 4];
          *(_DWORD *)&Pool2[v15 + 13] = v7[v12 + 5];
          *(_WORD *)&Pool2[v15 + 17] = HIWORD(v7[v12 + 4]);
        }
        v6 = 6;
        v29 = Pool2;
        v31 = 0;
        v30 = 19 * v10;
      }
      EtwWrite(ProcLibEtwHandle, v3, 0LL, v6, &UserData);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, (ULONG)1919119952);
      }
      goto LABEL_14;
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
