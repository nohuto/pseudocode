/*
 * XREFs of ProcLibTraceSummary2
 * Callers:
 *     ProcLibDeviceStart
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetRegistryDwordValue
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceSummary2(__int64 a1, char a2)
{
  void *v2; // r8
  bool v4; // zf
  void *v5; // rdx
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v7; // rdi
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned int v10; // r9d
  int v11; // eax
  _DWORD *v12; // r9
  int *v13; // rcx
  int v14; // eax
  _DWORD *v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  _DWORD *v19; // rdx
  unsigned int v21; // [rsp+30h] [rbp-89h] BYREF
  int v22; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-81h] BYREF
  int v24; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v25; // [rsp+40h] [rbp-79h] BYREF
  int v26; // [rsp+44h] [rbp-75h] BYREF
  int v27; // [rsp+48h] [rbp-71h] BYREF
  int v28; // [rsp+4Ch] [rbp-6Dh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-69h] BYREF
  int *v30; // [rsp+60h] [rbp-59h]
  __int64 v31; // [rsp+68h] [rbp-51h]
  int *v32; // [rsp+70h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-41h]
  unsigned int *v34; // [rsp+80h] [rbp-39h]
  __int64 v35; // [rsp+88h] [rbp-31h]
  int *v36; // [rsp+90h] [rbp-29h]
  __int64 v37; // [rsp+98h] [rbp-21h]
  unsigned int *v38; // [rsp+A0h] [rbp-19h]
  __int64 v39; // [rsp+A8h] [rbp-11h]
  int *v40; // [rsp+B0h] [rbp-9h]
  __int64 v41; // [rsp+B8h] [rbp-1h]
  int *v42; // [rsp+C0h] [rbp+7h]
  __int64 v43; // [rsp+C8h] [rbp+Fh]

  v2 = &PPM_ETW_SUMMARY2_HV;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v23 = 0;
  if ( a2 )
  {
    v2 = &PPM_ETW_SUMMARY2_RUNDOWN_HV;
  }
  v22 = 0;
  v4 = a2 == 0;
  v21 = 0;
  v24 = 0;
  v28 = 0;
  v5 = &PPM_ETW_SUMMARY2;
  if ( !v4 )
  {
    v5 = &PPM_ETW_SUMMARY2_RUNDOWN;
  }
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              a1,
                                                              (__int64)v5,
                                                              (__int64)v2,
                                                              (__int64)&v28,
                                                              &UserData);
  v7 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 208),
        0LL);
      v8 = *(_QWORD *)(a1 + 280);
      v9 = 100;
      v25 = 0;
      v26 = 0;
      v10 = 0;
      v24 = 0;
      v27 = 100;
      v23 = 100;
      v22 = 100;
      v21 = 0;
      if ( (v8 & 0x200000200LL) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 1132);
        v26 = 3;
LABEL_9:
        v25 = v11;
        goto LABEL_10;
      }
      if ( (v8 & 0x20E0000000000LL) != 0 )
      {
        v25 = *(_DWORD *)(*(_QWORD *)(a1 + 544) + 16LL);
        v26 = 4;
      }
      else if ( (v8 & 0x7F077) != 0 )
      {
        v13 = *(int **)(a1 + 528);
        v14 = *v13;
        v25 = v14;
        v26 = 1;
        if ( !v14 || *((_BYTE *)v13 + 16) != 1 )
        {
          v11 = v14 + 1;
          goto LABEL_9;
        }
      }
LABEL_10:
      if ( (v8 & 0x1000000000LL) != 0 )
      {
        v15 = *(_DWORD **)(a1 + 1184);
        if ( !v15 )
        {
          goto LABEL_20;
        }
        v24 = 4;
        v27 = v15[6];
        v23 = v15[7];
        v22 = v15[8];
        v10 = v15[5];
      }
      else
      {
        if ( (v8 & 0x8000000) == 0 )
        {
          if ( (v8 & 0x80000000) != 0 )
          {
            v24 = 2;
            v10 = *(_DWORD *)(qword_140019908 + 28);
            v21 = v10;
            v23 = 100 * *(_DWORD *)(qword_140019908 + 36) / v10;
            v22 = 100 * *(_DWORD *)(qword_140019908 + 32) / v10;
          }
          else
          {
            if ( (v8 & 0x73300000) == 0 )
            {
              goto LABEL_20;
            }
            v24 = 1;
            if ( (v8 & 0x40000000) != 0 )
            {
              v19 = *(_DWORD **)(a1 + 456);
            }
            else
            {
              v19 = *(_DWORD **)(a1 + 448);
            }
            if ( (v8 & 0x70000000) != 0 )
            {
              v10 = v19[2];
              v21 = v10;
              v9 = 100 * v19[12 * (*v19 - 1) + 2] / v10;
              v23 = v9;
            }
            if ( (v8 & 0x3300000) != 0 )
            {
              v22 = *(_DWORD *)(*(_QWORD *)(a1 + 504) + 20LL * (unsigned int)(**(_DWORD **)(a1 + 504) - 1) + 4)
                  * v9
                  / 0x64;
            }
            else
            {
              v22 = v9;
            }
          }
LABEL_15:
          if ( v10 )
          {
LABEL_16:
            v30 = &v25;
            v31 = 4LL;
            v32 = &v26;
            v33 = 4LL;
            v34 = &v21;
            v35 = 4LL;
            v36 = &v27;
            v38 = &v23;
            v40 = &v22;
            v42 = &v24;
            v37 = 4LL;
            v39 = 4LL;
            v41 = 4LL;
            v43 = 4LL;
            EtwWrite(ProcLibEtwHandle, v7, 0LL, (ULONG)8, &UserData);
            LOBYTE(EventDescriptorAndProcessorId) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                                                      WdfDriverGlobals,
                                                      *(_QWORD *)(a1 + 208));
            return (char)EventDescriptorAndProcessorId;
          }
LABEL_20:
          GetRegistryDwordValue(
            L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
            L"~MHz",
            &v21);
          goto LABEL_16;
        }
        v12 = *(_DWORD **)(a1 + 248);
        if ( !v12 )
        {
          if ( !*(_QWORD *)(a1 + 392) )
          {
            goto LABEL_20;
          }
          v10 = *(_DWORD *)(a1 + 416);
          v24 = 3;
          v21 = v10;
          if ( !v10 )
          {
            GetRegistryDwordValue(
              L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
              L"~MHz",
              &v21);
            v10 = v21;
          }
          v16 = *(_QWORD *)(a1 + 392);
          v27 = 100LL * *(_QWORD *)(a1 + 384) / v16;
          v17 = 100LL * *(_QWORD *)(a1 + 400) / v16;
          v18 = 100LL * *(_QWORD *)(a1 + 408);
          v23 = v17;
          v22 = v18 / v16;
          if ( !v22 )
          {
            v22 = 1;
          }
          if ( !(_DWORD)v17 )
          {
            v23 = 1;
          }
          goto LABEL_15;
        }
        v24 = 3;
        v27 = v12[25];
        v23 = v12[27];
        v22 = v12[28];
        v10 = v12[24];
      }
      v21 = v10;
      goto LABEL_15;
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
