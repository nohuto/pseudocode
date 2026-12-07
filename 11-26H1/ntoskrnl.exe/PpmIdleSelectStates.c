/*
 * XREFs of PpmIdleSelectStates
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline
 *     KeAddProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     memset_0
 *     PoCopyDeepIdleMask
 *     PpmCheckPreConditionsForDeepSleep
 *     PpmComputeIdleDurationHint
 *     PpmEstimateIdleDuration
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleCheckProcessorStateEligibility
 *     PpmIdleEvaluateConstraints
 *     PpmIdleRecheckSecondaryProcessors
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateIdleReevaluationDuration
 *     PpmIdleUpdateSelectionStatistics
 *     PpmUnlockProcessors
 *     RtlSubtractAffinityEx
 */

_QWORD *__fastcall PpmIdleSelectStates(
        __int64 a1,
        char a2,
        LARGE_INTEGER *a3,
        ULONGLONG *a4,
        int *a5,
        unsigned int *a6,
        int *a7,
        _QWORD *a8,
        bool *a9)
{
  __int64 v11; // r13
  char *v13; // rdi
  char v14; // al
  __int64 v15; // r12
  bool v16; // zf
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  unsigned __int64 v20; // r8
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rsi
  int v24; // r15d
  char v25; // r12
  _DWORD *v26; // r14
  int v27; // eax
  __int64 v28; // rbx
  _DWORD *v29; // rcx
  __int64 v30; // r14
  __int64 v31; // rcx
  __int64 v32; // rsi
  int v33; // eax
  __int16 v34; // r15
  unsigned __int64 v35; // r9
  int v36; // edx
  unsigned __int64 *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // r10
  __int64 v41; // r11
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // r15
  unsigned int *v45; // r14
  _DWORD *v46; // rax
  int v47; // r12d
  unsigned int v48; // esi
  int v49; // eax
  char v50; // si
  __int64 i; // r12
  unsigned int v52; // ecx
  __int64 v53; // rbx
  int v54; // eax
  unsigned __int64 v55; // rcx
  unsigned int v56; // eax
  __int64 v57; // rbx
  __int64 v58; // r10
  unsigned int v59; // ebx
  __int64 v60; // rcx
  bool v61; // al
  int v62; // r11d
  unsigned int *v63; // rcx
  __int16 v64; // ax
  int v65; // ecx
  _QWORD *result; // rax
  unsigned __int64 v67; // [rsp+20h] [rbp-E0h]
  char v68; // [rsp+50h] [rbp-B0h]
  unsigned int v69; // [rsp+54h] [rbp-ACh] BYREF
  int v70; // [rsp+58h] [rbp-A8h]
  int v71; // [rsp+5Ch] [rbp-A4h]
  char v72; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+61h] [rbp-9Fh]
  int v74; // [rsp+64h] [rbp-9Ch]
  unsigned int v75; // [rsp+68h] [rbp-98h]
  int v76; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v77; // [rsp+70h] [rbp-90h]
  unsigned int v78; // [rsp+78h] [rbp-88h]
  int v79; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v80; // [rsp+80h] [rbp-80h]
  unsigned __int64 v81; // [rsp+88h] [rbp-78h]
  int v82; // [rsp+90h] [rbp-70h]
  _DWORD *v83; // [rsp+98h] [rbp-68h]
  unsigned __int64 v84; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v85; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v86; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v87; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int *v88; // [rsp+C0h] [rbp-40h] BYREF
  int v89; // [rsp+C8h] [rbp-38h]
  int v90; // [rsp+CCh] [rbp-34h]
  __int64 v91; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v93; // [rsp+E0h] [rbp-20h]
  bool *v94; // [rsp+E8h] [rbp-18h]
  __int64 v95; // [rsp+F0h] [rbp-10h]
  __int64 v96; // [rsp+F8h] [rbp-8h]
  unsigned int *v97; // [rsp+100h] [rbp+0h]
  int *v98; // [rsp+108h] [rbp+8h]
  int *v99; // [rsp+110h] [rbp+10h]
  _QWORD *v100; // [rsp+118h] [rbp+18h]
  __int64 v101; // [rsp+120h] [rbp+20h] BYREF
  char v102[264]; // [rsp+128h] [rbp+28h] BYREF

  v99 = a5;
  v11 = a1;
  v97 = a6;
  v98 = a7;
  v100 = a8;
  v80 = a1;
  v94 = a9;
  v93 = a4;
  memset_0(&v101, 0, 0x108uLL);
  v13 = *(char **)(v11 + 35008);
  v88 = *(unsigned int **)(v11 + 35016);
  v77 = PpmPlatformStates;
  v14 = *v13;
  v15 = *((_QWORD *)v13 + 83);
  v16 = *v13 == 0;
  v92 = 0LL;
  v69 = 0;
  v72 = v16;
  v83 = 0LL;
  v70 = 0;
  v78 = 0;
  v74 = 0;
  v76 = 0;
  v85 = 0LL;
  v86 = 0LL;
  v84 = 0LL;
  v87 = 0LL;
  v79 = 0;
  v68 = 0;
  v95 = v15;
  v73 = v14;
  *a3 = PpmIdleEvaluateConstraints(v11, a4);
  *((_QWORD *)v13 + 42) = 2097153LL;
  memset_0(v13 + 344, 0, 0x100uLL);
  if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline()
    && (v18 = *a4 / KeMaximumIncrement, v17 = *a4 % KeMaximumIncrement, (_DWORD)v18 == *(_DWORD *)(v11 + 14656)) )
  {
    v19 = KeMaximumIncrement * (v18 + 1) - *a4;
  }
  else
  {
    v19 = 0;
  }
  v20 = *a4;
  v75 = v19;
  PpmComputeIdleDurationHint(v11, v17, v20, a2, v19);
  if ( !a2 || KiClockTimerPerCpuTickScheduling || *(_BYTE *)(v11 + 33) )
  {
    v81 = -1LL;
    v91 = -1LL;
  }
  else
  {
    v81 = PpmPerfQosIdleExpirationTimeout;
    v91 = PpmPerfQosIdleExpirationTimeout;
  }
  v21 = -1;
  if ( *((_QWORD *)v13 + 77) )
  {
    v21 = guard_dispatch_icall_no_overrides(v15, v13 + 672);
  }
  v22 = 0;
  v23 = v77;
  if ( !*(_BYTE *)(v11 + 35097) )
  {
    v22 = v21;
  }
  v82 = v22;
  if ( !v77 )
  {
    goto LABEL_57;
  }
  *((_WORD *)v13 + 361) = 32;
  v24 = 0;
  *((_DWORD *)v13 + 181) = 0;
  *((_WORD *)v13 + 360) = 1;
  v25 = 1;
  memset_0(v13 + 728, 0, 0x100uLL);
  PoCopyDeepIdleMask((unsigned __int16 *)v13 + 360);
  KeAddProcessorAffinityEx((unsigned __int16 *)v13 + 360, *(_DWORD *)(v11 + 36));
  v26 = (_DWORD *)*((_QWORD *)v13 + 124);
  v96 = *(_QWORD *)(v23 + 48);
  v27 = *(_DWORD *)v23;
  v83 = v26;
  memset_0(v26, 0, 4 * v27 + 8);
  v28 = 0LL;
  v29 = v26;
  while ( 1 )
  {
    v70 = v28;
    if ( (unsigned int)v28 >= *((_DWORD *)v13 + 254) )
    {
      *((_DWORD *)v13 + 259) = 0;
      *v29 = -1;
      PpmUnlockProcessors((unsigned __int16 *)v13 + 168, (__int64)(v13 + 336));
      v70 = v28;
LABEL_57:
      v49 = *((_DWORD *)v13 + 10);
      v45 = (unsigned int *)*((_QWORD *)v13 + 123);
      v71 = 0;
      v50 = 1;
      memset_0(v45, 0, 4 * v49 + 8);
      v44 = *((_QWORD *)v13 + 6);
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *((_DWORD *)v13 + 250) )
        {
          v11 = v80;
          v47 = -1;
          v48 = v78;
          goto LABEL_95;
        }
        v52 = *(_DWORD *)(*((_QWORD *)v13 + 126) + 8 * ((unsigned int)i + 2 * i) + 4);
        v69 = v52;
        if ( v77 )
        {
          v53 = v80;
        }
        else
        {
          v53 = v80;
          if ( v52 == *((_DWORD *)v13 + 10) - 1 && v13[716] && PpmCheckPreConditionsForDeepSleep(v80) )
          {
            v54 = 1;
            if ( !v71 )
            {
              v50 = 1;
            }
            goto LABEL_70;
          }
        }
        if ( v71 )
        {
          v50 = 1;
        }
        v54 = 0;
LABEL_70:
        v71 = v54;
        if ( v50 )
        {
          v50 = 0;
          PpmEstimateIdleDuration(v53, v54, 0, *v93, v81, &v86, &v87, &v79, &v76, v75);
          v55 = v86;
          v74 = v76;
          v84 = v87;
          v85 = v86;
        }
        else
        {
          v55 = v85;
        }
        v56 = v69;
        if ( v69 )
        {
          v57 = PpmIdleCheckProcessorStateEligibility(v53, v82, 0, v55, v69, v72);
          if ( !v57 && *((_QWORD *)v13 + 78) )
          {
            v57 = (unsigned int)guard_dispatch_icall_no_overrides(v95, v69, 0xFFFFFFFFLL);
          }
          v56 = v69;
        }
        else
        {
          v57 = 0LL;
        }
        PpmIdleUpdateSelectionStatistics(v57, (__int64)v88 + (((unsigned __int64)v56 << 10) | 0x50));
        if ( !v57 )
        {
          v59 = v69;
          v60 = 352 * (v58 + 3);
          *v45 = v69;
          v48 = i;
          v61 = !v13[v60 + 338] || v77 && !v13[v60 + 337] || v13[v60 + 344];
          v47 = -1;
          v11 = v80;
          *v94 = v61;
          goto LABEL_96;
        }
        if ( v73 && (v57 == 2147483651LL || v57 == 2147483656LL) )
        {
          if ( PpmIdleUpdateIdleReevaluationDuration(v80, v57, v74, v84, (__int64)&v91) )
          {
            v50 = 1;
          }
          v81 = v91;
        }
        v45[i + 2] = v57;
      }
    }
    v30 = (unsigned int)v28;
    if ( !PpmIdleVetoBias )
    {
      v31 = *((_QWORD *)v13 + 128);
      if ( *(_BYTE *)(v31 + 24 * v28 + 1) )
      {
        break;
      }
    }
    LODWORD(v39) = -2;
LABEL_49:
    v29 = v83;
    v83[v30 + 2] = v39;
    v28 = (unsigned int)(v70 + 1);
  }
  v32 = *(unsigned int *)(v31 + 24 * v28 + 4);
  if ( PpmDripsStateIndex == -1 || (unsigned int)v32 < PpmDripsStateIndex || !PpmCheckPreConditionsForDeepSleep(v11) )
  {
    if ( v24 )
    {
      v25 = 1;
    }
    v33 = 0;
  }
  else
  {
    if ( !v24 )
    {
      v25 = 1;
    }
    v33 = (dword_140E273DC != 0) + 1;
  }
  v71 = v33;
  if ( v25 )
  {
    v25 = 0;
    PpmEstimateIdleDuration(v11, v33, v33 != 0, *v93, v81, &v86, &v87, &v79, &v76, v75);
    v34 = v76;
    v85 = v86;
    v84 = v87;
    v74 = v76;
  }
  else
  {
    v34 = v74;
  }
  v35 = v85;
  v36 = v82;
  v37 = v93;
  *((_DWORD *)v13 + 259) = 0;
  v67 = *v37;
  v69 = -1;
  v38 = PpmIdleCheckCoordinatedStateEligibility(
          v11,
          v36,
          0,
          v35,
          v67,
          v32,
          v32,
          (int *)&v69,
          (__int64)(v13 + 1032),
          0LL);
  v39 = v38;
  if ( !*(_BYTE *)(v77 + 8) && !v38 && *(_QWORD *)(v77 + 16) )
  {
    v39 = (unsigned int)guard_dispatch_icall_no_overrides(v95, v69, (unsigned int)v32);
  }
  PpmIdleUpdateSelectionStatistics(v39, 1032 * v32 + v96 + 88);
  if ( v39 == 0xFFFFFFFFLL )
  {
LABEL_42:
    if ( v39 != 2147483656LL )
    {
      goto LABEL_47;
    }
LABEL_43:
    if ( PpmIdleUpdateIdleReevaluationDuration(v11, v39, v34, v84, (__int64)&v91) )
    {
      v25 = 1;
    }
    v81 = v91;
    goto LABEL_47;
  }
  if ( v39 )
  {
    if ( v39 == 2147483651LL )
    {
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  v42 = (unsigned __int8)v13[65];
  v43 = 448 * v40;
  v44 = *(_QWORD *)(448 * v40 + v41 + 64);
  if ( !(_BYTE)v42 || v68 )
  {
    goto LABEL_51;
  }
  KeStallExecutionProcessor(10 * v42);
  v68 = 1;
  if ( !PpmIdleRecheckSecondaryProcessors(v43 + v77 + 128) )
  {
    LODWORD(v39) = -1;
LABEL_47:
    PpmIdleRollbackCoordinatedSelection((__int64)(v13 + 1032), 0);
    v24 = v71;
    goto LABEL_49;
  }
  v41 = v77;
LABEL_51:
  v45 = 0LL;
  v46 = v83;
  v47 = -1;
  *v94 = 1;
  *v46 = v32;
  v16 = *(_BYTE *)(v43 + v41 + 121) == 0;
  v101 = 2097153LL;
  if ( !v16 )
  {
    v47 = v32;
  }
  memset_0(v102, 0, 0x100uLL);
  if ( (unsigned int)RtlSubtractAffinityEx(
                       (struct _KAFFINITY_EX *)(v13 + 336),
                       (struct _KAFFINITY_EX *)(v43 + v77 + 128),
                       (__int64)&v101) )
  {
    PpmUnlockProcessors((unsigned __int16 *)v13 + 168, (__int64)&v101);
  }
  v48 = 0;
LABEL_95:
  v59 = v69;
LABEL_96:
  v62 = v70;
  if ( *v94 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)(v11 + 35100), 1u);
  }
  v63 = v83;
  if ( v83 )
  {
    v83[1] = v62;
    if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x15u) )
    {
      v88 = v63;
      v89 = 4 * v62 + 8;
      v90 = 0;
      EtwTraceKernelEvent((__int64)&v88, 1u, 0x40200000u, 4670, 0x602u);
    }
  }
  if ( v45 )
  {
    v45[1] = v48;
    if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x15u) )
    {
      v88 = v45;
      v89 = 4 * v48 + 8;
      v90 = 0;
      EtwTraceKernelEvent((__int64)&v88, 1u, 0x40200000u, 4669, 0x602u);
    }
  }
  v64 = v74;
  if ( v68 )
  {
    v64 = v74 | 2;
  }
  *((_WORD *)v13 + 28) |= v64;
  v65 = v71;
  v13[7] = v92;
  v13[6] = BYTE1(v92);
  *((_QWORD *)v13 + 1) = v81;
  *((_QWORD *)v13 + 87) = v84;
  *((_QWORD *)v13 + 86) = v85;
  v13[717] = v79;
  *v97 = v59;
  *v98 = v47;
  *v99 = v65;
  result = v100;
  *v100 = v44;
  return result;
}
