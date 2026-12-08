/*
 * XREFs of PpmParkCalculateCoreParkingMask
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline
 *     Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeCpuSetQueryUnparkRecommendation
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventLPICoreParking
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMask
 *     PpmParkFindOverUtilizedProcessors
 *     RtlAndAffinityEx
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 *     RtlSubtractAffinityEx
 */

void PpmParkCalculateCoreParkingMask()
{
  struct _KAFFINITY_EX *v0; // rbx
  struct _KAFFINITY_EX *v1; // rdi
  struct _KAFFINITY_EX *v2; // rsi
  struct _KAFFINITY_EX *v3; // r12
  struct _KAFFINITY_EX *v4; // r15
  struct _KAFFINITY_EX *v5; // r13
  int v6; // r14d
  unsigned int v7; // r12d
  unsigned int v8; // edi
  unsigned __int16 *p_Count; // r15
  __int64 v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // r13d
  unsigned __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // r15
  unsigned __int16 Size; // dx
  __int64 v17; // r12
  unsigned __int16 Count; // cx
  unsigned __int16 v19; // r8
  int i; // eax
  __int64 Prcb; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // cx
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // r15d
  unsigned int v28; // ecx
  bool v29; // cc
  unsigned int v30; // r13d
  unsigned __int16 *v31; // rdi
  bool v32; // zf
  unsigned int v33; // edi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  unsigned int v37; // edx
  unsigned __int16 UnparkRecommendation; // ax
  struct _KAFFINITY_EX *v39; // r12
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned int v43; // edi
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // edx
  unsigned __int16 v48; // di
  unsigned __int16 v49; // cx
  unsigned __int16 v50; // r10
  struct _KAFFINITY_EX *v51; // r9
  unsigned __int16 v52; // r8
  __int64 v53; // rax
  unsigned int v54; // eax
  int v55; // eax
  unsigned int v56; // edi
  unsigned __int16 v57; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v59; // r10
  __int64 v60; // r11
  unsigned int v61; // ecx
  unsigned int v62; // r8d
  unsigned __int16 v63; // ax
  unsigned int v64; // r9d
  int v65; // edx
  __int64 v66; // rax
  unsigned int v67; // ecx
  unsigned int v68; // eax
  unsigned int v69; // r15d
  unsigned int v70; // eax
  char v71; // r12
  char v72; // r13
  char v73; // r12
  __int16 v74; // r9
  int v75; // edi
  unsigned int v76; // eax
  __int64 v77; // rcx
  _BOOL8 v78; // rdx
  char v79; // [rsp+70h] [rbp-90h]
  int v80; // [rsp+80h] [rbp-80h] BYREF
  char v81; // [rsp+84h] [rbp-7Ch]
  unsigned int v82; // [rsp+88h] [rbp-78h] BYREF
  int v83; // [rsp+8Ch] [rbp-74h]
  int v84; // [rsp+90h] [rbp-70h]
  unsigned int v85; // [rsp+94h] [rbp-6Ch]
  unsigned int v86; // [rsp+98h] [rbp-68h]
  int v87; // [rsp+9Ch] [rbp-64h]
  unsigned int v88; // [rsp+A0h] [rbp-60h]
  __int128 v89; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h]
  unsigned int v91; // [rsp+C0h] [rbp-40h]
  __int64 v92; // [rsp+C8h] [rbp-38h]
  __int64 v93; // [rsp+D0h] [rbp-30h]
  __int64 *v94; // [rsp+D8h] [rbp-28h]
  struct _KAFFINITY_EX v95; // [rsp+E0h] [rbp-20h] BYREF

  v90 = 0LL;
  v82 = 0;
  v89 = 0LL;
  v80 = 0;
  memset_0(&v95, 0, sizeof(v95));
  if ( PpmIsParkingEnabled )
  {
    v0 = PpmParkPerfCheckAffinities;
    v1 = PpmParkPerfCheckAffinities + 1;
    v2 = PpmParkPerfCheckAffinities + 2;
    v3 = PpmParkPerfCheckAffinities + 4;
    v4 = PpmParkPerfCheckAffinities + 6;
    v5 = PpmParkPerfCheckAffinities + 7;
    memset_0(&PpmParkPerfCheckAffinities->8, 0, 8LL * PpmParkPerfCheckAffinities->Count);
    v6 = 1;
    v0->Count = 1;
    memset_0(&v0[1].8, 0, 8LL * v1->Count);
    v1->Count = 1;
    memset_0(&v0[2].8, 0, 8LL * v2->Count);
    v2->Count = 1;
    memset_0(&v0[3].8, 0, 8LL * v0[3].Count);
    v0[3].Count = 1;
    memset_0(&v0[4].8, 0, 8LL * v3->Count);
    v3->Count = 1;
    memset_0(&v0[5].8, 0, 8LL * v0[5].Count);
    v0[5].Count = 1;
    memset_0(&v0[6].8, 0, 8LL * v4->Count);
    v4->Count = 1;
    memset_0(&v0[7].8, 0, 8LL * v5->Count);
    v5->Count = 1;
    memset_0(&v0[8].8, 0, 8LL * v0[8].Count);
    v0[8].Count = 1;
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v94 = &PpmCurrentProfile[89 * dword_140F11E2C];
    v7 = 100 * *((unsigned __int8 *)v94 + 261);
    v91 = v7;
    if ( PpmParkNewSoftParkRankList )
    {
      memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
    }
    v8 = 0;
    v88 = 0;
    if ( PpmParkNumNodes )
    {
      p_Count = &v0[3].Count;
      while ( 1 )
      {
        v10 = PpmParkNodes + 1264LL * v8;
        if ( (*(_BYTE *)(v10 + 1152) & 1) == 0 )
        {
          RtlpCopyAffinityEx(
            (struct _KAFFINITY_EX *)(v10 + 544),
            *(_WORD *)(v10 + 546),
            (struct _KAFFINITY_EX *)(v10 + 280));
          v11 = *(unsigned __int16 *)(v10 + 1142);
          *(_WORD *)(v10 + 1212) = 0;
          *(_BYTE *)(v10 + 1214) = 0;
          v12 = *(unsigned __int16 *)(v10 + 1138);
          if ( (unsigned __int16)v12 >= (unsigned __int16)v11 )
          {
            v12 = v11;
          }
          v86 = v12;
          PpmParkFindOverUtilizedProcessors(v10, v7, p_Count);
          *(_BYTE *)(v10 + 1184) = 0;
          if ( PpmHeteroFavoredCoreRotationTimeoutMs )
          {
            v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                / (10000
                 * (unsigned __int64)(unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs);
            *(_QWORD *)(v10 + 1168) = v13;
            if ( v13 != *(_QWORD *)(v10 + 1176) )
            {
              *(_BYTE *)(v10 + 1184) = 1;
              *(_QWORD *)(v10 + 1176) = v13;
            }
          }
          if ( *(_BYTE *)(v10 + 10) )
          {
            break;
          }
        }
LABEL_145:
        v88 = ++v8;
        if ( v8 >= PpmParkNumNodes )
        {
          goto LABEL_146;
        }
      }
      v14 = 0;
      v83 = 0;
LABEL_14:
      v15 = *(_QWORD *)(v10 + 1256);
      Size = v0[6].Size;
      v17 = 624LL * v14;
      v80 = 0;
      v92 = v17;
      v93 = v15;
      RtlpCopyAffinityEx(v0 + 6, Size, (struct _KAFFINITY_EX *)(v17 + v15 + 24));
      Count = v0[6].Count;
      v19 = 0;
      if ( !Count )
      {
        goto LABEL_144;
      }
      while ( !v0[6].Bitmap[v19] )
      {
        if ( ++v19 >= Count )
        {
          goto LABEL_144;
        }
      }
      v80 = 0x100000;
      if ( (unsigned __int16)PpmParkGranularity > 1u )
      {
        memset_0(&v0->8, 0, 8LL * v0->Count);
        v0->Count = 1;
        LOWORD(v90) = 0;
        *((_QWORD *)&v89 + 1) = *(_QWORD *)(v17 + v15 + 296);
        *(_QWORD *)&v89 = v17 + v15 + 288;
        for ( i = KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89);
              ;
              i = KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89) )
        {
          if ( i )
          {
            goto LABEL_28;
          }
          Prcb = KeGetPrcb(v82);
          v22 = *(unsigned __int8 *)(Prcb + 208);
          v23 = *(_QWORD *)(Prcb + 36640);
          if ( v0->Count <= (unsigned __int16)v22 )
          {
            if ( v0->Size <= (unsigned __int16)v22 )
            {
              continue;
            }
            v0->Count = v22 + 1;
          }
          v0->Bitmap[v22] |= v23;
        }
      }
      RtlpCopyAffinityEx(v0, v0->Size, (struct _KAFFINITY_EX *)(v17 + v15 + 288));
LABEL_28:
      RtlAndAffinityEx(&v0->Count, &v0[6].Count, v0);
      v24 = 0;
      if ( v0->Count )
      {
        while ( !v0->Bitmap[v24] )
        {
          if ( ++v24 >= v0->Count )
          {
            goto LABEL_33;
          }
        }
        v80 |= 0x10000u;
      }
LABEL_33:
      v25 = RtlCountSetBitsAffinityEx(&v0->Count);
      v26 = *(unsigned __int16 *)(v17 + v15);
      v27 = v12;
      v28 = v26 - v25;
      v85 = 0;
      v29 = v28 <= v12;
      v30 = 0;
      v31 = &v0[1].Count;
      if ( v29 )
      {
        v27 = v28;
      }
      memset_0(&v0[1].8, 0, 8LL * v0[1].Count);
      v32 = KiClockTimerPerCpu == 0;
      *v31 = 1;
      if ( !v32 )
      {
        goto LABEL_47;
      }
      v33 = KiClockTimerOwner;
      v82 = KiClockTimerOwner;
      if ( !(unsigned int)KeCheckProcessorAffinityEx(&v0[6].Count, KiClockTimerOwner)
        || !v27
        || (unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v33) )
      {
        v31 = &v0[1].Count;
        goto LABEL_47;
      }
      v34 = KeGetPrcb(v33);
      if ( (unsigned __int16)PpmParkGranularity <= 1u )
      {
        v37 = v33;
        v31 = &v0[1].Count;
        KeAddProcessorAffinityEx(&v0[1].Count, v37);
        goto LABEL_45;
      }
      v35 = *(unsigned __int8 *)(v34 + 208);
      v31 = &v0[1].Count;
      v36 = *(_QWORD *)(v34 + 36640);
      if ( v0[1].Count <= (unsigned __int16)v35 )
      {
        if ( v0[1].Size <= (unsigned __int16)v35 )
        {
LABEL_45:
          v80 |= 0x100u;
          v30 = RtlCountSetBitsAffinityEx(v31);
          v85 = v30;
LABEL_47:
          memset_0(&v0[2].8, 0, 8LL * v0[2].Count);
          v0[2].Count = 1;
          UnparkRecommendation = KeCpuSetQueryUnparkRecommendation(&v0[6].Count, &v0[2].Count);
          v84 = UnparkRecommendation;
          if ( !UnparkRecommendation )
          {
            goto LABEL_71;
          }
          if ( (unsigned __int16)PpmParkGranularity <= 1u )
          {
            goto LABEL_58;
          }
          *((_QWORD *)&v89 + 1) = v0[2].Bitmap[0];
          LOWORD(v90) = 0;
          *(_QWORD *)&v89 = v0 + 2;
          if ( (unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89) )
          {
            goto LABEL_57;
          }
          v39 = v0 + 2;
          while ( 1 )
          {
            v40 = KeGetPrcb(v82);
            v41 = *(unsigned __int8 *)(v40 + 208);
            v42 = *(_QWORD *)(v40 + 36640);
            if ( v39->Count > (unsigned __int16)v41 )
            {
              goto LABEL_54;
            }
            if ( v0[2].Size > (unsigned __int16)v41 )
            {
              break;
            }
LABEL_55:
            if ( (unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89) )
            {
              v17 = v92;
              v31 = &v0[1].Count;
LABEL_57:
              v84 = RtlCountSetBitsAffinityEx(&v0[2].Count);
LABEL_58:
              LOWORD(v90) = 0;
              *((_QWORD *)&v89 + 1) = v0[2].Bitmap[0];
              *(_QWORD *)&v89 = v0 + 2;
              if ( (unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89) )
              {
                goto LABEL_71;
              }
              while ( 2 )
              {
                if ( v30 < v27 )
                {
                  v43 = v82;
                  if ( (unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v82) )
                  {
                    v31 = &v0[1].Count;
                  }
                  else
                  {
                    v44 = KeGetPrcb(v43);
                    if ( (unsigned __int16)PpmParkGranularity <= 1u )
                    {
                      v47 = v43;
                      v31 = &v0[1].Count;
                      KeAddProcessorAffinityEx(&v0[1].Count, v47);
                    }
                    else
                    {
                      v45 = *(unsigned __int8 *)(v44 + 208);
                      v31 = &v0[1].Count;
                      v46 = *(_QWORD *)(v44 + 36640);
                      if ( v0[1].Count > (unsigned __int16)v45 )
                      {
                        goto LABEL_65;
                      }
                      if ( v0[1].Size > (unsigned __int16)v45 )
                      {
                        *v31 = v45 + 1;
LABEL_65:
                        v0[1].Bitmap[v45] |= v46;
                      }
                    }
                    v80 |= 0x10u;
                    v30 = RtlCountSetBitsAffinityEx(v31);
                  }
                }
                if ( !(unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v89) )
                {
                  continue;
                }
                break;
              }
              v85 = v30;
LABEL_71:
              v81 = 0;
              v87 = 3;
              if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
              {
                v48 = *v31;
                v49 = 0;
                if ( v48 )
                {
                  while ( !v0[1].Bitmap[v49] )
                  {
                    if ( ++v49 >= v48 )
                    {
                      goto LABEL_90;
                    }
                  }
                  if ( (PpmHeteroHgsContainmentState & 8) != 0 )
                  {
                    *(_QWORD *)&v95.Count = 2097153LL;
                    memset_0(&v95.8, 0, sizeof(v95.8));
                    RtlpCopyAffinityEx(
                      &v95,
                      v95.Size,
                      (struct _KAFFINITY_EX *)(*(_QWORD *)(v10 + 1240)
                                             + 264LL * *(int *)(*(_QWORD *)(v10 + 1240) + 4LL)
                                             + 16));
                    if ( v48 >= v95.Count )
                    {
                      v51 = v0 + 1;
                      v52 = 0;
                      v50 = v95.Count;
                      if ( v95.Count )
                      {
                        goto LABEL_80;
                      }
LABEL_83:
                      if ( v51 != &v95 )
                      {
                        while ( v52 < v48 )
                        {
                          if ( v0[1].Bitmap[v52] )
                          {
                            goto LABEL_89;
                          }
                          ++v52;
                        }
                      }
                    }
                    else
                    {
                      v50 = v48;
                      v51 = &v95;
                      v48 = v95.Count;
LABEL_80:
                      v52 = 0;
                      while ( (v95.Bitmap[v52] & v0[1].Bitmap[v52]) == v0[1].Bitmap[v52] )
                      {
                        if ( ++v52 >= v50 )
                        {
                          goto LABEL_83;
                        }
                      }
LABEL_89:
                      v80 |= 0x2000000u;
                      v53 = *(_QWORD *)(v10 + 1240);
                      v81 = 1;
                      v87 = *(_DWORD *)(v53 + 4);
                      *(_DWORD *)(v53 + 4) = 2;
                    }
                  }
                }
              }
LABEL_90:
              v54 = *(unsigned __int16 *)(v17 + v93 + 2);
              if ( v30 >= v54 || v30 >= v27 )
              {
                v55 = v80;
              }
              else
              {
                v30 = v27;
                if ( v54 < v27 )
                {
                  v30 = *(unsigned __int16 *)(v17 + v93 + 2);
                }
                v55 = v80 | 4;
                v85 = v30;
                v80 |= 4u;
              }
              v56 = *(unsigned __int16 *)(v17 + v93 + 4);
              if ( v27 <= v56 || v30 >= v27 )
              {
                v56 = v27;
              }
              else
              {
                v80 = v55 | 8;
                if ( v56 <= v30 )
                {
                  v56 = v30;
                }
              }
              v57 = 0;
              if ( (PpmHeteroHgsContainmentState & 8) != 0 )
              {
                v57 = *(_WORD *)(*(_QWORD *)(v10 + 1240) + 2LL * *(int *)(*(_QWORD *)(v10 + 1240) + 4LL) + 8);
              }
              IsEnabledDeviceUsageNoInline = Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline();
              v59 = v92;
              v60 = v93;
              v61 = *(unsigned __int16 *)(v92 + v93);
              if ( IsEnabledDeviceUsageNoInline )
              {
                v64 = *(unsigned __int16 *)(v92 + v93 + 6);
                v65 = *(unsigned __int16 *)(v92 + v93);
                if ( (unsigned __int16)v64 >= (unsigned __int16)v61 )
                {
                  v64 = *(unsigned __int16 *)(v92 + v93);
                }
                if ( !PpmCheckLatencyBoostActive )
                {
                  goto LABEL_118;
                }
LABEL_114:
                v66 = (unsigned int)v83;
                if ( (unsigned int)v83 >= 3 )
                {
                  v66 = 2LL;
                }
                v62 = (v65 * (unsigned int)*((unsigned __int8 *)v94 + v66 + 195) + 50) / 0x64;
                if ( v62 <= v64 )
                {
                  goto LABEL_118;
                }
                v80 |= 0x40u;
              }
              else
              {
                if ( PpmPerfMaxOverrideEnabled )
                {
                  v80 |= 0x40000u;
                  v62 = v61;
                  goto LABEL_125;
                }
                v63 = *(_WORD *)(v92 + v93 + 6);
                if ( v63 >= (unsigned __int16)v61 )
                {
                  v63 = *(_WORD *)(v92 + v93);
                }
                v64 = v63;
                if ( PpmCheckLatencyBoostActive )
                {
                  v65 = *(unsigned __int16 *)(v92 + v93);
                  goto LABEL_114;
                }
LABEL_118:
                v62 = v64;
              }
              if ( (unsigned __int16)PpmParkGranularity > 1u )
              {
                v62 = (unsigned __int16)PpmParkGranularity
                    - 1
                    + v62
                    - ((unsigned __int16)PpmParkGranularity - 1 + v62) % (unsigned __int16)PpmParkGranularity;
              }
              if ( (PpmHeteroHgsContainmentState & 8) != 0 && v57 && v57 < (unsigned __int16)v62 )
              {
                v80 |= 0x400000u;
                v62 = v57;
              }
LABEL_125:
              v67 = v62 + v84;
              *(_WORD *)(v92 + v93 + 8) = v62;
              v68 = v67;
              if ( v67 >= v56 )
              {
                v68 = v56;
              }
              if ( v68 <= v30 )
              {
                v69 = v30;
              }
              else
              {
                v69 = v56;
                if ( v67 < v56 )
                {
                  v69 = v67;
                }
              }
              v86 -= v56;
              v32 = PpmParkSoftParkingEnabled == 0;
              *(_WORD *)(v59 + v60 + 10) = v69;
              if ( v32 )
              {
                v80 |= 0x200000u;
                v56 = v69;
              }
              else if ( (PpmHeteroHgsContainmentState & 8) != 0 )
              {
                v80 |= 0x800000u;
                v70 = v56;
                v56 = v57;
                if ( v70 < v57 )
                {
                  v56 = v70;
                }
              }
              if ( PpmHeteroHgsParkingEnabled )
              {
                v71 = *(_BYTE *)(v10 + 1231);
                v72 = *(_BYTE *)(v10 + 1230);
                v84 = *(unsigned __int16 *)(v10 + 1224);
              }
              else
              {
                v84 = 0;
                v71 = 0;
                v72 = 0;
              }
              RtlAndAffinityEx(&v0[6].Count, &v0[3].Count, v0 + 4);
              v79 = v71;
              v73 = v84;
              PpmParkComputeUnparkMask(
                v10,
                v0 + 6,
                (unsigned __int16 *)(v10 + 544),
                &v0[4].Count,
                v69,
                v56,
                v0,
                v0 + 1,
                v0 + 5,
                v0 + 7,
                &v80,
                v10 + 1168,
                v84,
                v72,
                v79,
                v83);
              if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline()
                && v81 )
              {
                *(_DWORD *)(*(_QWORD *)(v10 + 1240) + 4LL) = v87;
              }
              RtlSubtractAffinityEx(v0 + 6, v0 + 5, v0 + 8);
              RtlSubtractAffinityEx(v0 + 8, v0 + 7, v0 + 8);
              RtlSubtractAffinityEx((struct _KAFFINITY_EX *)(v10 + 280), v0 + 6, (struct _KAFFINITY_EX *)(v10 + 280));
              RtlOrAffinityEx((struct _KAFFINITY_EX *)(v10 + 280), v0 + 5, (struct _KAFFINITY_EX *)(v10 + 280));
              RtlOrAffinityEx((struct _KAFFINITY_EX *)(v10 + 280), v0 + 7, (struct _KAFFINITY_EX *)(v10 + 280));
              RtlSubtractAffinityEx((struct _KAFFINITY_EX *)(v10 + 808), v0 + 6, (struct _KAFFINITY_EX *)(v10 + 808));
              RtlOrAffinityEx((struct _KAFFINITY_EX *)(v10 + 808), v0 + 7, (struct _KAFFINITY_EX *)(v10 + 808));
              v74 = v56;
              v75 = v83;
              PpmEventTraceSoftCoreParkingSelection(
                v10,
                v83,
                v69,
                v74,
                v85,
                v0,
                &v0[1].Count,
                &v0[4].Count,
                &v0[2].Count,
                v80,
                v73);
              v76 = *(unsigned __int8 *)(v10 + 10);
              v14 = v75 + 1;
              v12 = v86;
              v83 = v14;
              if ( v14 >= v76 )
              {
LABEL_144:
                v8 = v88;
                p_Count = &v0[3].Count;
                v7 = v91;
                goto LABEL_145;
              }
              goto LABEL_14;
            }
          }
          v39->Count = v41 + 1;
LABEL_54:
          v0[2].Bitmap[v41] |= v42;
          goto LABEL_55;
        }
        *v31 = v35 + 1;
      }
      v0[1].Bitmap[v35] |= v36;
      goto LABEL_45;
    }
LABEL_146:
    PpmParkComputeDiff();
    v78 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged == v78 && !PpmParkLpiCapChanged )
    {
      v6 = 0;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v6 )
    {
      PpmEventLPICoreParking(v77, v78);
    }
  }
}
