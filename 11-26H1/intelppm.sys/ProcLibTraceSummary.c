/*
 * XREFs of ProcLibTraceSummary
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceSummary(__int64 a1)
{
  int v1; // ebx
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v4; // r15
  _BYTE *v5; // rsi
  __int64 v6; // rax
  ULONG v7; // edi
  unsigned int *v8; // r13
  unsigned int *v9; // r12
  unsigned int v10; // r8d
  SIZE_T v11; // rdx
  _BYTE *Pool2; // rax
  _DWORD *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int i; // r10d
  __int64 v17; // rcx
  int v18; // ecx
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rcx
  char v23; // [rsp+30h] [rbp-79h]
  int v24; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-71h] BYREF
  int v26; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v27[4]; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-59h] BYREF
  int *v29; // [rsp+60h] [rbp-49h]
  __int64 v30; // [rsp+68h] [rbp-41h]
  unsigned int *v31; // [rsp+70h] [rbp-39h]
  __int64 v32; // [rsp+78h] [rbp-31h]
  int *v33; // [rsp+80h] [rbp-29h]
  __int64 v34; // [rsp+88h] [rbp-21h]
  _BYTE *v35; // [rsp+90h] [rbp-19h]
  int v36; // [rsp+98h] [rbp-11h]
  int v37; // [rsp+9Ch] [rbp-Dh]

  v1 = 0;
  v24 = 0;
  v25 = 0;
  v27[0] = 0;
  v26 = 0;
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              a1,
                                                              (__int64)&PPM_ETW_SUMMARY_RUNDOWN,
                                                              (__int64)&PPM_ETW_SUMMARY_RUNDOWN_HV,
                                                              (__int64)v27,
                                                              &UserData);
  v4 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 208),
        0LL);
      v6 = *(_QWORD *)(a1 + 280);
      v7 = 4;
      v8 = *(unsigned int **)(a1 + 528);
      v9 = *(unsigned int **)(a1 + 448);
      v10 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v23 = 0;
      if ( (v6 & 0x7F077) != 0 )
      {
        v11 = *v8;
        v24 = v11;
        if ( !(_DWORD)v11 || *((_BYTE *)v8 + 16) != 1 )
        {
          v11 = (unsigned int)(v11 + 1);
          v23 = 1;
          v24 = v11;
          v1 = 1;
        }
      }
      else
      {
        v11 = 0LL;
      }
      if ( (v6 & 0x70000000) != 0 )
      {
        if ( (v6 & 0x40000000) != 0 )
        {
          v9 = *(unsigned int **)(a1 + 456);
        }
        v10 = *v9;
        v25 = *v9;
      }
      if ( (v6 & 0x3300000) != 0 )
      {
        v26 = **(_DWORD **)(a1 + 504);
      }
      v30 = 4LL;
      v29 = &v24;
      v32 = 4LL;
      v31 = &v25;
      v33 = &v26;
      v34 = 4LL;
      if ( (v6 & 0x7F077) != 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, (ULONG)1919119952);
        v5 = Pool2;
        if ( !Pool2 )
        {
LABEL_11:
          LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                    WdfDriverGlobals,
                                                    *(_QWORD *)(a1 + 208));
          return (char)EventDescriptorAndProcessorId;
        }
        if ( v23 )
        {
          *Pool2 = 1;
        }
        v18 = v24;
        v19 = 0;
        if ( v24 != v1 )
        {
          do
          {
            v20 = v19;
            v21 = v1 + v19++;
            v5[v21] = v8[5 * v20 + 4];
            v18 = v24;
          }
          while ( v19 < v24 - v1 );
        }
        v10 = v25;
        v7 = 5;
        v35 = v5;
        v36 = v18;
        v37 = 0;
      }
      v13 = 0LL;
      if ( v10 )
      {
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v10, (ULONG)1919119952);
        if ( !v13 )
        {
          goto LABEL_19;
        }
        v14 = v25;
        v15 = 0LL;
        for ( i = v9[2]; (unsigned int)v15 < v25; v14 = v25 )
        {
          v13[2 * v15] = v9[12 * v15 + 2];
          v13[2 * v15 + 1] = 100 * v9[12 * v15 + 2] / i;
          v15 = (unsigned int)(v15 + 1);
        }
        v17 = 2LL * (unsigned int)v7++;
        *(&UserData.Ptr + v17) = (unsigned __int64)v13;
        *(&UserData.Size + 2 * v17) = 8 * v14;
        *(&UserData.Reserved + 2 * v17) = 0;
      }
      EtwWrite(ProcLibEtwHandle, v4, 0LL, v7, &UserData);
LABEL_19:
      if ( v5 )
      {
        ExFreePoolWithTag(v5, (ULONG)1919119952);
      }
      if ( v13 )
      {
        ExFreePoolWithTag(v13, (ULONG)1919119952);
      }
      goto LABEL_11;
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
