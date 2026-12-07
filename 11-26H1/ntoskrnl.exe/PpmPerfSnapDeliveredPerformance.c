/*
 * XREFs of PpmPerfSnapDeliveredPerformance
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmPerfAction
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWriteEx
 *     memmove
 *     PpmConvertTime
 *     PpmEventTraceDeliveredPerfChange
 *     PpmHvSnapPerformanceAccumulation
 *     PpmPerfSnapProcessorCyclesWorkloadClass
 *     PpmSnapPerformanceAccumulation
 */

char __fastcall PpmPerfSnapDeliveredPerformance(__int64 a1, char a2, unsigned __int64 a3)
{
  __int64 v3; // r15
  char result; // al
  bool v8; // zf
  LARGE_INTEGER *v9; // r13
  char v10; // r14
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // r14
  int v18; // ecx
  char v19; // r14
  char v20; // si
  __int64 v21; // rax
  signed __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // r10
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned int v30; // r8d
  unsigned int v31; // edx
  _QWORD *v32; // r12
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r9
  unsigned int v35; // r10d
  unsigned __int64 v36; // rax
  __int64 v37; // r11
  unsigned int LowPart; // r9d
  __int64 v39; // rbx
  unsigned int v40; // edx
  int v41; // edi
  int v42; // r8d
  __int64 v43; // rax
  LONGLONG v44; // r8
  LONGLONG v45; // r8
  int v46; // edi
  __int64 v47; // r11
  __int64 v48; // rbx
  ULONG v49; // r12d
  unsigned int v50; // edx
  __int64 v51; // rax
  int v52; // eax
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // r14
  __int64 v56; // rdi
  __int64 v57; // rdi
  unsigned __int64 v58; // rax
  __int64 v59; // [rsp+40h] [rbp-69h]
  unsigned __int64 v60; // [rsp+48h] [rbp-61h] BYREF
  void *v61; // [rsp+50h] [rbp-59h]
  unsigned __int64 v62; // [rsp+58h] [rbp-51h] BYREF
  __int64 v63; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int64 v64; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v65; // [rsp+70h] [rbp-39h]
  unsigned __int64 v66; // [rsp+78h] [rbp-31h]
  __int64 v67; // [rsp+80h] [rbp-29h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 *v69; // [rsp+A0h] [rbp-9h]
  __int64 v70; // [rsp+A8h] [rbp-1h]
  unsigned __int64 *v71; // [rsp+B0h] [rbp+7h]
  __int64 v72; // [rsp+B8h] [rbp+Fh]
  int *v73; // [rsp+C0h] [rbp+17h]
  __int64 v74; // [rsp+C8h] [rbp+1Fh]

  v3 = *(_QWORD *)(a1 + 16);
  v67 = v3;
  if ( !v3 )
  {
    return 1;
  }
  v8 = *(_BYTE *)(a1 + 72) == 0;
  v9 = *(LARGE_INTEGER **)(v3 + 152);
  v61 = *(void **)(v3 + 216);
  if ( v8 )
  {
    v59 = 0LL;
    v10 = 0;
    while ( 1 )
    {
      result = PpmHvSnapPerformanceAccumulation(a1, 0, a3, (unsigned __int64 *)(v3 + 96));
      if ( !a2 )
      {
        break;
      }
      if ( result )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
    v59 = a1 - 35392;
    v10 = a1 - 35392 != (_QWORD)KeGetCurrentPrcb();
    result = PpmSnapPerformanceAccumulation((LARGE_INTEGER *)(a1 - 35392), 0, v10, 1, v3 + 96, v9);
  }
  if ( !result )
  {
    return result;
  }
LABEL_10:
  v11 = *(_QWORD *)(v3 + 96);
  v12 = *(_QWORD *)(v3 + 160);
  if ( v11 <= v12 )
  {
    return 0;
  }
  v13 = v11 - v12;
  v14 = *(_QWORD *)(v3 + 104) - *(_QWORD *)(v3 + 168);
  if ( v14 > v13 )
  {
    if ( v10 )
    {
      return 0;
    }
  }
  v15 = v59;
  if ( !v59 || v10 )
  {
    goto LABEL_49;
  }
  v60 = 0LL;
  if ( PopProcessorThrottleLogInterval )
  {
    v16 = *(_QWORD *)(v59 + 35392);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v59 + 35400);
      if ( v17 )
      {
        if ( *(_QWORD *)(v16 + 320) && *(_BYTE *)(v59 + 35272) )
        {
          guard_dispatch_icall_no_overrides((__int64)&v60);
          v15 = v59;
          if ( *(_DWORD *)(v17 + 80) >= *(_DWORD *)(v16 + 464) )
          {
            if ( *(_BYTE *)(v59 + 35280) )
            {
              if ( *(_QWORD *)(v59 + 35288) != v60 )
              {
                v18 = *(_DWORD *)(v59 + 35276);
                *(_DWORD *)(v59 + 35276) = v18 + 1;
                if ( !((v18 + 1) % (unsigned int)PopProcessorThrottleLogInterval) || !v18 )
                {
                  v64 = v60;
                  LODWORD(v63) = KeGetPcr()->Prcb.Number;
                  LODWORD(v62) = 0;
                  if ( !PopDiagHandleRegistered
                    || (v19 = 1, !EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_ILLEGAL_PROCESSOR_THROTTLE_DIAGNOSTIC)) )
                  {
                    v19 = 0;
                  }
                  if ( !PopDiagHandleRegistered
                    || (v20 = 1, !EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_ILLEGAL_PROCESSOR_THROTTLE_OPERATIONAL)) )
                  {
                    v20 = 0;
                  }
                  if ( v19 || v20 )
                  {
                    v15 = v59;
                    UserData.Ptr = (ULONGLONG)&v63;
                    *(_QWORD *)&UserData.Size = 4LL;
                    v69 = &v64;
                    v70 = 8LL;
                    v21 = *(_QWORD *)(v59 + 35296);
                    if ( v21 )
                    {
                      v22 = (signed __int64)(KeMaximumIncrement * (SharedUserData.TickCountQuad - v21)) / 10000000;
                    }
                    else
                    {
                      LODWORD(v22) = 0;
                    }
                    LODWORD(v62) = v22;
                    v71 = &v62;
                    v73 = &PopProcessorThrottleLogInterval;
                    *(_QWORD *)(v59 + 35296) = SharedUserData.TickCountQuad;
                    v72 = 4LL;
                    v74 = 4LL;
                    if ( v19 )
                    {
                      EtwWriteEx(
                        PopDiagHandle,
                        &POP_ETW_EVENT_ILLEGAL_PROCESSOR_THROTTLE_DIAGNOSTIC,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        4u,
                        &UserData);
                      v15 = v59;
                    }
                    if ( !v20 )
                    {
                      goto LABEL_44;
                    }
                    EtwWriteEx(
                      PopDiagHandle,
                      &POP_ETW_EVENT_ILLEGAL_PROCESSOR_THROTTLE_OPERATIONAL,
                      0LL,
                      0,
                      0LL,
                      0LL,
                      4u,
                      &UserData);
                  }
                  v15 = v59;
                }
              }
            }
            else
            {
              *(_BYTE *)(v59 + 35280) = 1;
            }
          }
          else
          {
            *(_BYTE *)(v59 + 35280) = 0;
          }
LABEL_44:
          *(_QWORD *)(v15 + 35288) = v60;
        }
      }
    }
  }
  v23 = *(_QWORD *)(v15 + 35392);
  if ( v23 )
  {
    v24 = *(_QWORD *)(v15 + 35400);
    if ( v24 )
    {
      if ( *(_QWORD *)(v23 + 424) )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v24 + 8), PpmCheckTime, 0LL);
        v15 = v59;
      }
    }
  }
LABEL_49:
  if ( !v14 )
  {
    goto LABEL_97;
  }
  v25 = *(_QWORD *)(v3 + 120) - *(_QWORD *)(v3 + 184);
  v26 = (*(_QWORD *)(v3 + 128) - *(_QWORD *)(v3 + 192)) / v14;
  v27 = v25 / v14;
  if ( *(_QWORD *)a1 )
  {
    v28 = *(unsigned int *)(*(_QWORD *)a1 + 456LL);
  }
  else
  {
    v28 = *(unsigned int *)(v15 + 68);
  }
  v29 = v25 * v28 / 0x64 / v14;
  v30 = v29;
  v62 = v29;
  if ( (_DWORD)v26 != *(_DWORD *)(v3 + 224) || (_DWORD)v27 != *(_DWORD *)(v3 + 228) )
  {
    PpmEventTraceDeliveredPerfChange(a1, v26, v27, v29, v13);
    v30 = v62;
  }
  if ( !*(_BYTE *)(a1 + 72) )
  {
LABEL_97:
    v32 = v61;
    goto LABEL_98;
  }
  if ( v30 >= 0x125C )
  {
    v31 = 47;
  }
  else
  {
    v31 = v30 / 0x64;
  }
  v32 = v61;
  v33 = *(unsigned int *)(v59 + 68);
  v34 = v9->QuadPart - *(_QWORD *)v61;
  v35 = 0;
  v64 = v30;
  v63 = v31;
  v65 = v33;
  v36 = *(_QWORD *)(v3 + 8LL * v31 + 1016);
LABEL_61:
  v60 = v36;
  do
  {
    v66 = v34;
    v37 = 0LL;
    LowPart = v9[6].LowPart;
    v39 = 0LL;
    v40 = 0;
    if ( LowPart < 2 )
    {
      v45 = 0LL;
      if ( !LowPart )
      {
        goto LABEL_70;
      }
      v41 = 2 * v35;
    }
    else
    {
      v41 = 2 * v35;
      v42 = LowPart * 2 * v35;
      do
      {
        v37 += v9[v42 + 7 + v40].QuadPart - v32[v42 + 7 + v40];
        v43 = v40 + v42 + 1;
        v40 += 2;
        v39 += v9[v43 + 7].QuadPart - v32[v43 + 7];
      }
      while ( v40 < LowPart - 1 );
      if ( v40 >= LowPart )
      {
        v44 = v39 + v37;
LABEL_71:
        v46 = LowPart * (2 * v35 + 1);
        v47 = 0LL;
        v48 = 0LL;
        v49 = v9[6].LowPart;
        v50 = 0;
        do
        {
          v47 += v9[v46 + 7 + v50].QuadPart - *((_QWORD *)v61 + v46 + v50 + 7);
          v51 = v50 + v46 + 1;
          v50 += 2;
          v48 += v9[v51 + 7].QuadPart - *((_QWORD *)v61 + v51 + 7);
        }
        while ( v50 < LowPart - 1 );
        v3 = v67;
        if ( v50 >= LowPart )
        {
          v32 = v61;
          goto LABEL_78;
        }
        goto LABEL_77;
      }
    }
    v45 = v9[v40 + 7 + LowPart * v41].QuadPart - v32[v40 + 7 + LowPart * v41];
LABEL_70:
    v44 = v39 + v37 + v45;
    if ( LowPart >= 2 )
    {
      goto LABEL_71;
    }
    v47 = 0LL;
    v48 = 0LL;
    if ( !LowPart )
    {
      goto LABEL_78;
    }
    v50 = 0;
    v49 = v9[6].LowPart;
LABEL_77:
    v52 = v49 * (2 * v35 + 1);
    v32 = v61;
    v44 += v9[v50 + 7 + v52].QuadPart - *((_QWORD *)v61 + v50 + v52 + 7);
LABEL_78:
    v53 = v65;
    v54 = v48 + v47 + v44;
    v34 = v66 - v54;
    if ( v54 >= v66 )
    {
      v34 = 0LL;
    }
    if ( v54 && (_DWORD)v65 && (_DWORD)v65 != (_DWORD)v62 )
    {
      v55 = v64;
      v66 = 0LL;
      if ( is_mul_ok(v54, v64) )
      {
        v54 = v54 * (unsigned __int128)v64 / v65;
      }
      else
      {
        v54 = v64 * (v54 / v65) + v64 * (v54 % v65) / v65;
      }
    }
    else
    {
      v55 = v64;
    }
    if ( !v35 )
    {
      v56 = v63;
      v36 = v54 + v60;
      *(_QWORD *)(v3 + 8 * v63 + 248) += v54;
      v35 = 1;
      *(_QWORD *)(v3 + 8 * v56 + 1016) = v36;
      goto LABEL_61;
    }
    if ( v35 == 2 || v35 - 5 <= 1 )
    {
      v57 = v63;
      *(_QWORD *)(v3 + 8 * v63 + 632) += v54;
    }
    else
    {
      v57 = v63;
    }
    ++v35;
    v60 += v54;
    *(_QWORD *)(v3 + 8 * v57 + 1016) = v60;
  }
  while ( v35 < 7 );
  if ( v34 )
  {
    v58 = PpmConvertTime(v34, v53, v55);
    *(_QWORD *)(v3 + 8 * v57 + 248) += v58;
    *(_QWORD *)(v3 + 8 * v57 + 1016) += v58;
  }
  PpmPerfSnapProcessorCyclesWorkloadClass(v59, (__int64)v9, (__int64)v32);
LABEL_98:
  *(_OWORD *)(v3 + 160) = *(_OWORD *)(v3 + 96);
  *(_OWORD *)(v3 + 176) = *(_OWORD *)(v3 + 112);
  *(_OWORD *)(v3 + 192) = *(_OWORD *)(v3 + 128);
  *(_QWORD *)(v3 + 208) = *(_QWORD *)(v3 + 144);
  memmove(v32, v9, 112 * v9[6].LowPart + 56);
  return 1;
}
