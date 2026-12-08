/*
 * XREFs of PpmCheckComputeMultiClassHeteroResponse
 * Callers:
 *     PpmCheckComputeHeteroResponse
 * Callees:
 *     PpmEventTraceHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeMultiClassUnparkCount
 *     PpmHeteroComputeUnparkCount
 *     PpmHeteroHgsContainmentCheckThresholds
 *     PpmParkCalculateUnparkCount
 */

char __fastcall PpmCheckComputeMultiClassHeteroResponse(__int64 a1)
{
  __int64 *v1; // rbp
  unsigned int v2; // r14d
  unsigned int *v3; // r15
  void *v4; // r13
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // r12d
  unsigned __int16 v8; // di
  __int64 v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // r10
  __int64 v15; // r9
  __int64 v16; // r11
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r15
  int v20; // r9d
  int v21; // esi
  char v22; // r13
  unsigned int v23; // ecx
  int v24; // edx
  int v25; // r8d
  int v26; // r10d
  unsigned int v27; // edi
  char v28; // bp
  bool v29; // zf
  int v30; // eax
  int v31; // eax
  unsigned int i; // r10d
  unsigned int v33; // ebx
  __int64 v35; // r9
  __int64 v36; // r8
  unsigned int v37; // r11d
  unsigned int v38; // edx
  __int64 v39; // rax
  unsigned int v40; // edx
  unsigned __int16 *v41; // rcx
  __int16 v42; // ax
  unsigned __int16 v43; // dx
  unsigned int j; // ecx
  __int64 v45; // r11
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  char v48; // [rsp+20h] [rbp-A8h]
  __int64 v49; // [rsp+20h] [rbp-A8h]
  __int64 v50; // [rsp+28h] [rbp-A0h]
  char v51; // [rsp+30h] [rbp-98h]
  __int64 v52; // [rsp+50h] [rbp-78h] BYREF
  __int64 v53; // [rsp+58h] [rbp-70h] BYREF
  unsigned int *v54; // [rsp+60h] [rbp-68h]
  __int64 v55; // [rsp+68h] [rbp-60h]
  __int64 v56; // [rsp+70h] [rbp-58h]
  __int64 *v57; // [rsp+78h] [rbp-50h]
  unsigned int v58; // [rsp+D0h] [rbp+8h] BYREF
  void *v59; // [rsp+D8h] [rbp+10h]
  __int64 v60; // [rsp+E0h] [rbp+18h]
  __int64 v61; // [rsp+E8h] [rbp+20h]

  v1 = PpmCurrentProfile;
  v2 = 0;
  v3 = (unsigned int *)PpmHeteroPerfCheckUtilities;
  v4 = Base;
  v5 = 712LL * dword_140F11E2C;
  v53 = 0LL;
  v52 = 0LL;
  v55 = (__int64)PpmCurrentProfile + v5 + 40;
  v60 = qword_140F0D088;
  v57 = PpmCurrentProfile;
  v61 = v5;
  v54 = (unsigned int *)PpmHeteroPerfCheckUtilities;
  v59 = Base;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v6 = PpmParkNodes + 1264LL * v2;
      if ( PpmHeteroHgsParkingEnabled || *(_BYTE *)(v6 + 1153) )
      {
        break;
      }
LABEL_25:
      if ( ++v2 >= PpmParkNumNodes )
      {
        v5 = v61;
        goto LABEL_27;
      }
    }
    v7 = 0;
    v8 = 0;
    if ( *(_BYTE *)(v6 + 10) > 1u )
    {
      v9 = *(_QWORD *)(v6 + 1256);
      v10 = 1;
      do
      {
        v11 = v10++;
        v8 += *(_WORD *)(v9 + 624 * v11);
        v7 += *(unsigned __int16 *)(v9 + 624 * v11 + 8);
      }
      while ( v10 < *(unsigned __int8 *)(v6 + 10) );
    }
    if ( PpmHeteroHgsParkingEnabled )
    {
      v8 = *(_WORD *)(v6 + 8);
      v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 1256) + 632LL);
    }
    PpmHeteroComputeCoreParkingUtilities(0, (struct _KAFFINITY_EX *)(v6 + 16), v3, v4, &v52, &v53);
    v12 = *(unsigned __int16 *)(v6 + 8);
    v13 = 0LL;
    v14 = *(_QWORD *)(v6 + 1096);
    v15 = 0LL;
    v56 = 0LL;
    v58 = v12;
    if ( (_DWORD)v12 )
    {
      v16 = v60;
      do
      {
        v17 = (_QWORD *)(v14 + 8 * v12);
        v18 = (unsigned int)v12;
        v15 += *v17 * v52;
        v12 = (unsigned int)(v12 - 1);
        v58 = v12;
        *(_QWORD *)(v16 + 8 * v12) = v15;
        v13 += *v17 * v18;
      }
      while ( (_DWORD)v12 );
      v56 = v13;
    }
    v19 = v53;
    if ( PpmHeteroHgsParkingEnabled )
    {
      PpmHeteroHgsContainmentCheckThresholds(v6, v13, v53);
    }
    v20 = PpmHeteroComputeUnparkCount(0, v55, v13, (__int64)v54, v60, (__int64)v4, v19, v7, v8, &v58);
    if ( *(char *)(v6 + 1156) == v20 )
    {
      v21 = 0;
      v22 = 0;
      v23 = (unsigned __int8)++*(_BYTE *)(v6 + 1154);
      v24 = 16;
      v25 = 32;
      v26 = 64;
    }
    else
    {
      v23 = 1;
      *(_BYTE *)(v6 + 1156) = v20;
      *(_BYTE *)(v6 + 1154) = 1;
      v22 = 1;
      v21 = 4;
      v24 = 20;
      v25 = 36;
      v26 = 68;
    }
    v27 = v58;
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v21 = v24;
    }
    else if ( v20 == 2 && v23 >= *((unsigned __int8 *)v1 + v61 + 303) )
    {
      v21 = v25;
    }
    else
    {
      v28 = 0;
      if ( v20 != 1 || v23 < *((unsigned __int8 *)v57 + v61 + 302) )
      {
        goto LABEL_20;
      }
      v21 = v26;
    }
    v28 = 1;
    *(_WORD *)(*(_QWORD *)(v6 + 1256) + 630LL) = v58;
LABEL_20:
    v29 = PpmHeteroHgsParkingEnabled == 0;
    *(_BYTE *)(v6 + 1152) = *(_BYTE *)(v6 + 1152) & 0xF9 | 4;
    if ( !v29 )
    {
      v21 |= 0x80u;
      *(_WORD *)(*(_QWORD *)(v6 + 1256) + 632LL) = *(_WORD *)(*(_QWORD *)(v6 + 1256) + 630LL);
      *(_WORD *)(v6 + 1224) = *(_WORD *)(*(_QWORD *)(v6 + 1256) + 630LL);
    }
    v48 = v19;
    v3 = v54;
    PpmEventTraceMultiClassHeteroResponse(
      0,
      (unsigned __int16 *)(v6 + 16),
      (ULONGLONG)v54,
      (ULONGLONG)v59,
      v48,
      v7,
      v20,
      *(_BYTE *)(v6 + 1144) - v27,
      v27,
      *(_QWORD *)(v6 + 1120));
    if ( PpmHeteroHgsParkingEnabled )
    {
      v4 = v59;
      v30 = 1;
    }
    else
    {
      v51 = v22;
      v4 = v59;
      PpmHeteroComputeMultiClassUnparkCount(v6, v55, v3, v59, v27, v28, v51);
      v30 = 257;
    }
    LODWORD(v50) = v21 | v30;
    LOWORD(v49) = v27;
    PpmEventTraceHeteroResponse(v6, (ULONGLONG)v3, v60, v56, v49, v50);
    v1 = v57;
    goto LABEL_25;
  }
LABEL_27:
  PpmParkCalculateUnparkCount(a1);
  v31 = PpmParkNumNodes;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v35 = PpmParkNodes;
    v36 = 1264LL * i;
    if ( *(_BYTE *)(v36 + PpmParkNodes + 1153) )
    {
      v37 = 0;
      if ( *(_BYTE *)(v36 + PpmParkNodes + 10) > 1u )
      {
        v38 = 1;
        do
        {
          v39 = v38++;
          v37 += *(unsigned __int16 *)(624 * v39 + *(_QWORD *)(v36 + PpmParkNodes + 1256) + 6);
        }
        while ( v38 < *(unsigned __int8 *)(v36 + PpmParkNodes + 10) );
      }
      v40 = *(unsigned __int16 *)(v36 + PpmParkNodes + 1144);
      v41 = *(unsigned __int16 **)(v36 + PpmParkNodes + 1256);
      v42 = *(_WORD *)(v36 + PpmParkNodes + 1144);
      if ( v37 < v40 )
      {
        v42 = v37;
      }
      v43 = v40 - v42;
      if ( v43 >= *v41 )
      {
        v43 = *v41;
      }
      v29 = PpmParkUnparkCores == 0;
      v41[3] = v43;
      if ( v29 || PpmParkGranularity == 1 && *(_BYTE *)(v36 + v35 + 1146) > *((_BYTE *)v1 + v5 + 263) )
      {
        for ( j = 0; j < *(unsigned __int8 *)(v36 + v35 + 10); ++j )
        {
          v45 = *(_QWORD *)(v36 + v35 + 1256);
          v46 = 624LL * j;
          v47 = *(_WORD *)(v45 + v46 + 6);
          if ( v47 < *(_WORD *)(v45 + v46) )
          {
            *(_WORD *)(v45 + v46 + 6) = v47 + 1;
            break;
          }
        }
      }
    }
    v31 = PpmParkNumNodes;
  }
  v33 = 0;
  if ( v31 )
  {
    do
    {
      PpmEventTraceMultiClassHeteroResponseUpdate(
        0,
        *(_QWORD *)(1264LL * v33 + PpmParkNodes + 1256),
        *(_QWORD *)(1264LL * v33 + PpmParkNodes + 1160));
      ++v33;
    }
    while ( v33 < PpmParkNumNodes );
  }
  return 1;
}
