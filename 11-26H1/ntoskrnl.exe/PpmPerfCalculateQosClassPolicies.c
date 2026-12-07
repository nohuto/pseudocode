/*
 * XREFs of PpmPerfCalculateQosClassPolicies
 * Callers:
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     __security_check_cookie
 *     PpmEventQosClassPolicy
 *     PpmGetPerfPolicyClass
 *     RtlCompareMemory
 */

char __fastcall PpmPerfCalculateQosClassPolicies(__int64 a1)
{
  _BYTE *v2; // rcx
  unsigned __int8 v3; // r11
  int v4; // ecx
  __int128 *v5; // r8
  __int64 v6; // rax
  __int128 *v7; // rsi
  char *v8; // r12
  __int128 *v9; // r9
  __int64 v10; // rdi
  __int64 *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __m128 *v14; // rbx
  __int64 v15; // r10
  __int64 v16; // r13
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __int64 v19; // r14
  __int64 v20; // r12
  unsigned int v21; // r11d
  unsigned int v22; // edi
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // r9d
  __int64 v27; // rax
  unsigned __int64 v28; // r10
  char v29; // al
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned int v32; // ebx
  __int64 v33; // rdx
  unsigned int v34; // ecx
  unsigned int v35; // eax
  bool v36; // cl
  char v37; // r8
  unsigned int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rdi
  _OWORD *v41; // rbx
  SIZE_T v42; // rax
  __int128 v43; // xmm0
  char v44; // cl
  __int128 v45; // xmm1
  char v46; // r13
  __int64 v47; // xmm0_8
  unsigned int v48; // edx
  unsigned int v49; // edi
  unsigned int v50; // ebx
  int v52; // ecx
  __int128 v53; // xmm1
  __m128i v54; // xmm1
  __m128i v55; // xmm1
  __int64 v56; // rdx
  int v57; // r14d
  char *v58; // rbx
  SIZE_T v59; // rax
  __int128 v60; // xmm1
  __int64 v61; // xmm0_8
  unsigned __int64 v62; // rax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // ecx
  __int64 v66; // rax
  __int64 v67; // rcx
  int *v68; // r13
  char *v69; // r10
  char *v70; // r9
  char *v71; // r8
  char *v72; // rbx
  void *v73; // rax
  unsigned int v74; // eax
  unsigned __int8 v75; // al
  unsigned __int8 v76; // cl
  unsigned int v77; // edx
  unsigned int v78; // ecx
  unsigned int v79; // r14d
  unsigned int v80; // eax
  unsigned int v81; // ebx
  unsigned int v82; // eax
  unsigned int v83; // eax
  int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // ecx
  unsigned int v87; // eax
  __int64 v88; // rdx
  unsigned __int8 v89; // cl
  unsigned __int8 v90; // al
  int v91; // ecx
  char v92; // al
  unsigned __int64 v93; // rax
  unsigned int v94; // [rsp+20h] [rbp-89h]
  char PerfPolicyClass; // [rsp+25h] [rbp-84h]
  __int64 v96; // [rsp+28h] [rbp-81h]
  __int64 v97; // [rsp+30h] [rbp-79h]
  __int64 v98; // [rsp+38h] [rbp-71h]
  __int64 v99; // [rsp+40h] [rbp-69h]
  __int64 v100; // [rsp+48h] [rbp-61h]
  char v101; // [rsp+50h] [rbp-59h]
  unsigned int v102; // [rsp+54h] [rbp-55h]
  char v103; // [rsp+5Ch] [rbp-4Dh]
  int v104; // [rsp+60h] [rbp-49h]
  __int64 v105; // [rsp+68h] [rbp-41h]
  __int64 v106; // [rsp+78h] [rbp-31h]
  __int128 Source2; // [rsp+90h] [rbp-19h] BYREF
  __int128 v108; // [rsp+A0h] [rbp-9h]
  __int64 v109; // [rsp+B0h] [rbp+7h]

  v109 = 0LL;
  v2 = *(_BYTE **)(a1 + 16);
  Source2 = 0LL;
  v108 = 0LL;
  PerfPolicyClass = PpmGetPerfPolicyClass(v2);
  v101 = 0;
  v3 = PerfPolicyClass;
  v103 = 0;
  v4 = dword_140F11E2C;
  v5 = (__int128 *)(a1 + 784);
  v6 = 0LL;
  v104 = dword_140F11E2C;
  v7 = 0LL;
  v102 = 0;
  v8 = (char *)(a1 + 544);
  v106 = 0LL;
  v9 = (__int128 *)(a1 + 584);
  do
  {
    v10 = (unsigned int)PpmQosClassesOrdered[2 * v6];
    v94 = v10;
    v109 = 0LL;
    Source2 = 0LL;
    v108 = 0LL;
    switch ( (_DWORD)v10 )
    {
      case 0:
        goto LABEL_123;
      case 1:
        v11 = (__int64 *)PpmEntryLevelPerfProfile;
        v7 = (__int128 *)v8;
        goto LABEL_10;
      case 2:
        v11 = (__int64 *)PpmBackgroundProfile;
        v7 = v9;
        goto LABEL_10;
      case 3:
        v11 = (__int64 *)PpmMultimediaQosProfile;
        v7 = (__int128 *)v8;
        goto LABEL_10;
    }
    if ( (_DWORD)v10 != 4 )
    {
      if ( (_DWORD)v10 == 5 )
      {
        v11 = (__int64 *)PpmEcoQosProfile;
        v7 = v5;
      }
      else
      {
        if ( (_DWORD)v10 != 6 )
        {
LABEL_123:
          v11 = PpmCurrentProfile;
          v66 = dword_140F11E2C;
LABEL_124:
          v67 = 712 * v66;
          v68 = (int *)(v11 + 19);
          v98 = (__int64)&v11[89 * v66 + 21] + 4;
          v69 = (char *)(v11 + 24);
          v70 = (char *)v11 + 99;
          v96 = (__int64)&v11[89 * v66 + 22] + 1;
          v71 = (char *)v11 + 102;
          v72 = (char *)(v11 + 5);
          v97 = (__int64)&v11[89 * v66 + 37] + 3;
          v99 = (__int64)&v11[89 * v66 + 11];
          v73 = v11 + 22;
          goto LABEL_125;
        }
        v7 = (__int128 *)(a1 + 624);
        v11 = (__int64 *)PpmUtilityQosProfile;
      }
LABEL_10:
      if ( !v11 )
      {
        goto LABEL_11;
      }
      v66 = v4;
      goto LABEL_124;
    }
    v7 = (__int128 *)v8;
    if ( !PpmMultimediaQosProfile )
    {
LABEL_11:
      v12 = 59LL;
      v98 = 132LL;
      v13 = 62LL;
      v96 = 137LL;
      v14 = 0LL;
      v97 = 259LL;
      v99 = 48LL;
      v15 = 152LL;
      v100 = 136LL;
      v16 = 112LL;
      goto LABEL_12;
    }
    v67 = 712LL * v4;
    v72 = (char *)&unk_140F0C2A8;
    v98 = (__int64)&unk_140F0C32C + v67;
    v71 = &byte_140F0C2E6;
    v70 = &byte_140F0C2E3;
    v96 = (__int64)&unk_140F0C331 + v67;
    v69 = &byte_140F0C340;
    v68 = &dword_140F0C318;
    v97 = (__int64)&byte_140F0C3AB[v67];
    v99 = (__int64)&unk_140F0C2D8 + v67;
    v73 = &unk_140F0C330;
LABEL_125:
    v14 = (__m128 *)&v72[v67];
    v13 = (__int64)&v71[v67];
    v100 = (__int64)v73 + v67;
    v12 = (__int64)&v70[v67];
    v15 = (__int64)&v69[v67];
    v16 = (__int64)&v68[(unsigned __int64)v67 / 4];
    if ( v14 )
    {
      v17 = *v14;
      v18 = v14[v3];
      goto LABEL_13;
    }
LABEL_12:
    v17 = 0LL;
    v18 = 0LL;
LABEL_13:
    v105 = v17.m128_u64[0];
    if ( !v7 )
    {
      goto LABEL_14;
    }
    v52 = 0;
    v53 = v7[1];
    Source2 = *v7;
    if ( !PopHeteroSystem )
    {
      v52 = 64;
    }
    v109 = *((_QWORD *)v7 + 4);
    v108 = v53;
    if ( PpmPerfQosGroupPolicyDisable )
    {
      v52 |= 0x100u;
    }
    if ( !PpmPerfSchedulerDirectedPerfStatesSupported )
    {
      v52 |= 0x80u;
    }
    if ( v14 )
    {
      v54 = (__m128i)_mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyClassAgnosticQosSettingsMask), v17);
      if ( !(v54.m128i_i64[0] | _mm_srli_si128(v54, 8).m128i_u64[0]) )
      {
        v55 = (__m128i)_mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyClassSpecificQosSettingsMask), v18);
        if ( !(v55.m128i_i64[0] | _mm_srli_si128(v55, 8).m128i_u64[0]) )
        {
          v52 |= 4u;
        }
      }
    }
    else
    {
      v52 |= 2u;
    }
    v56 = *(__int64 *)((char *)PpmCurrentProfile + 12) - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_LATENCY.Data1;
    if ( !v56 )
    {
      v56 = *(__int64 *)((char *)PpmCurrentProfile + 20) - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_LATENCY.Data4;
    }
    v57 = v52 | 0x20;
    if ( v56 )
    {
      v57 = v52;
    }
    if ( PpmPerfMaxOverrideEnabled )
    {
      v57 |= 0x10u;
    }
    if ( PpmPerfQosDisableRefcount )
    {
      v57 |= 1u;
    }
    if ( !v57 )
    {
LABEL_14:
      v19 = v3;
      if ( (_DWORD)v10 == 3 )
      {
        v105 = 0x1800000C00LL;
        v20 = 0x1000C40001C0C0LL;
        v7 = 0LL;
        goto LABEL_16;
      }
      v20 = v18.m128_u64[0];
      if ( !v7 )
      {
        goto LABEL_16;
      }
      if ( v18.m128_i8[0] < 0 )
      {
        v64 = *(unsigned __int8 *)(v13 + v3);
        v65 = *(_DWORD *)v7;
        if ( (_DWORD)v10 == 4 )
        {
          if ( v64 > v65 )
          {
LABEL_16:
            v21 = *(unsigned __int8 *)(v13 + v3);
            LODWORD(Source2) = *(unsigned __int8 *)(v13 + v19);
            if ( !v7 )
            {
              goto LABEL_168;
            }
            goto LABEL_17;
          }
        }
        else if ( v64 < v65 )
        {
          goto LABEL_16;
        }
      }
      v21 = Source2;
LABEL_17:
      if ( (v20 & 0x40) == 0 )
      {
LABEL_18:
        v22 = DWORD2(Source2);
        goto LABEL_19;
      }
      v85 = *(unsigned __int8 *)(v12 + v19);
      v86 = *((_DWORD *)v7 + 2);
      if ( (_DWORD)v10 == 4 )
      {
        if ( v85 <= v86 )
        {
          goto LABEL_18;
        }
      }
      else if ( v85 >= v86 )
      {
        goto LABEL_18;
      }
LABEL_168:
      v22 = *(unsigned __int8 *)(v12 + v19);
      DWORD2(Source2) = v22;
LABEL_19:
      if ( !PpmPerfEppViaPerfControl )
      {
        goto LABEL_26;
      }
      if ( v7 )
      {
        if ( (v20 & 0x400000000LL) == 0 )
        {
          goto LABEL_130;
        }
        v23 = v14[7].m128_u32[v19 + 2];
        v24 = *((_DWORD *)v7 + 5);
        if ( v94 == 4 )
        {
          if ( v23 >= v24 )
          {
            goto LABEL_130;
          }
        }
        else if ( v23 <= v24 )
        {
          goto LABEL_130;
        }
      }
      DWORD1(v108) = v14[7].m128_i32[v19 + 2];
      if ( !v7 )
      {
LABEL_25:
        LOBYTE(v109) = *(_BYTE *)(v15 + v19);
        goto LABEL_26;
      }
LABEL_130:
      if ( (v20 & 0x10000) != 0 )
      {
        v75 = *(_BYTE *)(v15 + v19);
        v76 = *((_BYTE *)v7 + 32);
        if ( v94 == 4 )
        {
          if ( v75 < v76 )
          {
            goto LABEL_25;
          }
        }
        else if ( v75 > v76 )
        {
          goto LABEL_25;
        }
      }
LABEL_26:
      if ( PpmFrequencyOverride )
      {
        v93 = (((unsigned __int64)*(unsigned int *)(a1 + 456) >> 1) + 100LL * (unsigned int)PpmFrequencyOverride)
            / *(unsigned int *)(a1 + 456);
        if ( (unsigned int)v93 < v21 )
        {
          v21 = (((unsigned __int64)*(unsigned int *)(a1 + 456) >> 1) + 100LL * (unsigned int)PpmFrequencyOverride)
              / *(unsigned int *)(a1 + 456);
        }
        LODWORD(Source2) = v21;
        if ( (unsigned int)v93 < v22 )
        {
          v22 = v93;
        }
        DWORD2(Source2) = v22;
      }
      v25 = v14[5].m128_u32[v19 + 1];
      if ( (_DWORD)v25 )
      {
        v62 = (((unsigned __int64)*(unsigned int *)(a1 + 456) >> 1) + 100 * v25) / *(unsigned int *)(a1 + 456);
        v26 = *(_DWORD *)(a1 + 460);
        if ( (unsigned int)v62 < v26 )
        {
          v26 = v62;
        }
      }
      else
      {
        v26 = *(_DWORD *)(a1 + 460);
      }
      if ( v7 )
      {
        if ( (v20 & 0x4000000000LL) == 0 )
        {
LABEL_31:
          v26 = DWORD1(Source2);
          goto LABEL_33;
        }
        v74 = *((_DWORD *)v7 + 1);
        if ( v94 == 4 )
        {
          if ( v26 <= v74 )
          {
            goto LABEL_31;
          }
        }
        else if ( v26 >= v74 )
        {
          goto LABEL_31;
        }
      }
      DWORD1(Source2) = v26;
LABEL_33:
      v27 = v14[6].m128_u32[v19];
      if ( (_DWORD)v27 )
      {
        v28 = (((unsigned __int64)*(unsigned int *)(a1 + 456) >> 1) + 100 * v27) / *(unsigned int *)(a1 + 456);
        if ( (unsigned int)v28 >= *(_DWORD *)(a1 + 460) )
        {
          LODWORD(v28) = *(_DWORD *)(a1 + 460);
        }
      }
      else
      {
        LODWORD(v28) = 0;
      }
      if ( v7 )
      {
        if ( (v20 & 0x8000000000LL) == 0 )
        {
LABEL_37:
          LODWORD(v28) = HIDWORD(Source2);
          goto LABEL_38;
        }
        v87 = *((_DWORD *)v7 + 3);
        if ( v94 == 4 )
        {
          if ( (unsigned int)v28 <= v87 )
          {
            goto LABEL_37;
          }
        }
        else if ( (unsigned int)v28 >= v87 )
        {
          goto LABEL_37;
        }
      }
      HIDWORD(Source2) = v28;
LABEL_38:
      if ( PpmPerfAutonomousActivityWindowViaPerfControl )
      {
        if ( v7 && (v105 & 0x800000000LL) == 0 )
        {
LABEL_40:
          if ( (v105 & 0x400) == 0 )
          {
            goto LABEL_45;
          }
          v29 = *((_BYTE *)v7 + 26);
          if ( v94 == 4 )
          {
            if ( v29 || !*(_DWORD *)v16 )
            {
              goto LABEL_45;
            }
          }
          else if ( !v29 || *(_DWORD *)v16 )
          {
            goto LABEL_45;
          }
LABEL_44:
          BYTE10(v108) = *(_BYTE *)v16;
          if ( !v7 )
          {
            v88 = v96;
            goto LABEL_210;
          }
LABEL_45:
          if ( (v20 & 0x4000) == 0 )
          {
            goto LABEL_46;
          }
          v88 = v96;
          v89 = *((_BYTE *)v7 + 27);
          v90 = *(_BYTE *)(v96 + v19);
          if ( v94 == 4 )
          {
            if ( v90 <= v89 )
            {
              goto LABEL_46;
            }
          }
          else if ( v90 >= v89 )
          {
LABEL_46:
            v30 = v14[8].m128_u32[v19 + 3];
            if ( (_DWORD)v30 )
            {
              v31 = (((unsigned __int64)*(unsigned int *)(a1 + 456) >> 1) + 100 * v30) / *(unsigned int *)(a1 + 456);
              if ( (unsigned int)v31 >= *(_DWORD *)(a1 + 460) )
              {
                LODWORD(v31) = *(_DWORD *)(a1 + 460);
              }
            }
            else
            {
              LODWORD(v31) = 0;
            }
            if ( v7 )
            {
              if ( (v20 & 0x8000) == 0 )
              {
                goto LABEL_51;
              }
              v32 = v94;
              v63 = *((_DWORD *)v7 + 7);
              if ( v94 == 4 )
              {
                if ( (unsigned int)v31 <= v63 )
                {
                  goto LABEL_51;
                }
              }
              else if ( (unsigned int)v31 >= v63 )
              {
                goto LABEL_51;
              }
            }
            else
            {
              v32 = v94;
            }
            HIDWORD(v108) = v31;
            if ( !v7 )
            {
              v33 = v97;
              goto LABEL_56;
            }
LABEL_51:
            v32 = v94;
            if ( (v20 & 0x10000000000000LL) == 0 )
            {
              goto LABEL_57;
            }
            v33 = v97;
            v34 = *((_DWORD *)v7 + 9);
            v35 = *(unsigned __int8 *)(v97 + v19);
            if ( v94 != 4 )
            {
              if ( v35 >= v34 )
              {
                goto LABEL_57;
              }
              goto LABEL_56;
            }
            if ( v35 <= v34 )
            {
LABEL_57:
              v36 = *(_BYTE *)v99 == 1 || *(_BYTE *)v99 == 2 && *(_BYTE *)(a1 + 500);
              if ( !v7 || (v105 & 0x800) != 0 )
              {
                BYTE9(v108) = v36;
              }
              if ( *(_BYTE *)(a1 + 529) == 2 )
              {
                v37 = 0;
              }
              else if ( !*(_BYTE *)v100 || (v37 = 0, !*(_BYTE *)(a1 + 528)) )
              {
                v37 = 1;
              }
              if ( !v7 || (v105 & 0x1000000000LL) != 0 )
              {
                v92 = v103;
                if ( v37 )
                {
                  v92 = 1;
                }
                BYTE8(v108) = v37;
                v103 = v92;
              }
              v38 = v28;
              if ( v22 > (unsigned int)v28 )
              {
                v38 = v22;
              }
              if ( v21 <= v38 )
              {
                v21 = v28;
                if ( v22 > (unsigned int)v28 )
                {
                  v21 = v22;
                }
                LODWORD(Source2) = v21;
              }
              v39 = v28;
              if ( v22 > (unsigned int)v28 )
              {
                v39 = v22;
              }
              if ( v26 <= v39 )
              {
                v26 = v28;
                if ( v22 > (unsigned int)v28 )
                {
                  v26 = v22;
                }
                DWORD1(Source2) = v26;
              }
              if ( v32 == 4 )
              {
                v77 = *(unsigned __int8 *)(a1 + 691);
                v78 = *(_DWORD *)(a1 + 692);
                v79 = v28;
                if ( v22 > (unsigned int)v28 )
                {
                  v79 = v22;
                }
                v80 = v26;
                v81 = *(unsigned __int8 *)(a1 + 691);
                if ( v21 < v26 )
                {
                  v80 = v21;
                }
                if ( v77 <= v78 )
                {
                  v81 = *(_DWORD *)(a1 + 692);
                }
                if ( v80 < v81 )
                {
                  v82 = v26;
                  if ( v21 < v26 )
                  {
                    v82 = v21;
                  }
                }
                else
                {
                  v82 = *(_DWORD *)(a1 + 692);
                  if ( v77 > v78 )
                  {
                    v82 = *(unsigned __int8 *)(a1 + 691);
                  }
                }
                if ( v79 > v82 )
                {
                  if ( v22 <= (unsigned int)v28 )
                  {
                    DWORD2(Source2) = v28;
                  }
                }
                else
                {
                  v83 = v26;
                  if ( v21 < v26 )
                  {
                    v83 = v21;
                  }
                  if ( v83 < v81 )
                  {
                    if ( v21 < v26 )
                    {
                      v26 = v21;
                    }
                    DWORD2(Source2) = v26;
                  }
                  else
                  {
                    if ( v77 > v78 )
                    {
                      v78 = *(unsigned __int8 *)(a1 + 691);
                    }
                    DWORD2(Source2) = v78;
                  }
                }
                v32 = v94;
                if ( PpmPerfEppViaPerfControl )
                {
                  v84 = DWORD1(v108);
                  if ( DWORD1(v108) >= *(unsigned __int8 *)(a1 + 696) )
                  {
                    v84 = *(unsigned __int8 *)(a1 + 696);
                  }
                  DWORD1(v108) = v84;
                }
              }
              if ( !v37 )
              {
                goto LABEL_75;
              }
              v91 = PpmHeteroQosBias[v32];
              if ( v91 == 1 )
              {
LABEL_180:
                BYTE1(v109) = 1;
                goto LABEL_76;
              }
              if ( v91 == 3 )
              {
                if ( *(_BYTE *)(a1 + 300) )
                {
                  goto LABEL_180;
                }
              }
              else if ( v91 == 2 && !*(_BYTE *)(a1 + 300) )
              {
                goto LABEL_180;
              }
LABEL_75:
              BYTE1(v109) = 0;
LABEL_76:
              v40 = v32;
              v8 = (char *)(a1 + 544);
              v41 = (_OWORD *)(a1 + 544 + 40LL * v32);
              v42 = RtlCompareMemory(v41, &Source2, 0x28uLL);
              v43 = Source2;
              v44 = v101;
              v45 = v108;
              *(_DWORD *)(a1 + 4 * v40 + 824) = 0;
              if ( v42 != 40 )
              {
                v44 = 1;
              }
              v46 = v44;
              v101 = v44;
              *v41 = v43;
              v47 = v109;
              v41[1] = v45;
              *((_QWORD *)v41 + 4) = v47;
              if ( v7 && RtlCompareMemory(v7, &Source2, 0x28uLL) == 40 )
              {
                v48 = v102;
                *(_DWORD *)(a1 + 4 * v40 + 824) = 8;
              }
              else
              {
                v48 = ++v102;
              }
              goto LABEL_80;
            }
LABEL_56:
            HIDWORD(v109) = *(unsigned __int8 *)(v33 + v19);
            goto LABEL_57;
          }
LABEL_210:
          BYTE11(v108) = *(_BYTE *)(v88 + v19);
          goto LABEL_46;
        }
        LODWORD(v108) = *(_DWORD *)v98;
      }
      if ( !v7 )
      {
        goto LABEL_44;
      }
      goto LABEL_40;
    }
    v58 = &v8[40 * v10];
    v59 = RtlCompareMemory(v58, &Source2, 0x28uLL);
    v60 = v108;
    v48 = v102;
    *(_OWORD *)v58 = Source2;
    v46 = v101;
    v61 = v109;
    if ( v59 == 40 )
    {
      v46 = 1;
    }
    *((_OWORD *)v58 + 1) = v60;
    v101 = v46;
    *((_QWORD *)v58 + 4) = v61;
    *(_DWORD *)(a1 + 4 * v10 + 824) = v57;
LABEL_80:
    v5 = (__int128 *)(a1 + 784);
    v4 = v104;
    v9 = (__int128 *)(a1 + 584);
    v3 = PerfPolicyClass;
    v6 = v106 + 1;
    v106 = v6;
  }
  while ( v6 != 7 );
  *(_BYTE *)(a1 + 530) = v103;
  v49 = 0;
  *(_BYTE *)(a1 + 866) = v48 > 1;
  do
  {
    v50 = 0;
    *(_WORD *)(a1 + 2LL * v49 + 852) = 0;
    do
    {
      if ( v49 == v50
        || RtlCompareMemory((const void *)(a1 + 8 * (v49 + 4 * (v49 + 17LL))), &v8[40 * v50], 0x28uLL) == 40 )
      {
        *(_WORD *)(a1 + 2LL * v49 + 852) |= 1 << v50;
      }
      ++v50;
    }
    while ( v50 < 7 );
    ++v49;
  }
  while ( v49 < 7 );
  PpmEventQosClassPolicy(a1, 0);
  return v46;
}
