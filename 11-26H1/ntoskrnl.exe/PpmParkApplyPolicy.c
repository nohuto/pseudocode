/*
 * XREFs of PpmParkApplyPolicy
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkRegisterParking
 *     PpmParkSetLpiCap
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeUpdateSoftParkRankList
 *     memset_0
 *     PpmConfigureRestrictionPolicy
 *     PpmConvertTime
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkEvalualteSmtUnparkPolicy
 *     RtlOrAffinityEx
 */

void *PpmParkApplyPolicy()
{
  void *result; // rax
  __int64 *v1; // r14
  unsigned __int16 v2; // r12
  unsigned int v3; // ebx
  int v4; // r13d
  int v5; // r15d
  unsigned int v6; // edi
  unsigned int v7; // esi
  int v8; // ecx
  unsigned __int16 Count; // r14
  int v10; // r10d
  int v11; // r9d
  __int64 v12; // rbx
  int v13; // edx
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // dx
  __int16 v16; // r15
  unsigned __int16 v17; // di
  unsigned int v18; // esi
  __int64 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int16 *v22; // r15
  unsigned __int8 v23; // r11
  int v24; // eax
  int v25; // ecx
  int v26; // r10d
  int v27; // ecx
  unsigned __int16 v28; // di
  _WORD *v29; // r14
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // r8
  unsigned __int16 v32; // r14
  unsigned int v33; // ecx
  unsigned __int64 v34; // rdx
  unsigned __int16 v35; // r8
  $B38C3B1372D6E954799962D5DD404846 *v36; // r9
  unsigned __int16 i; // dx
  unsigned int v38; // eax
  unsigned __int16 v39; // si
  unsigned int v40; // ebx
  char v41; // dl
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v43; // rdi
  __int64 v44; // rbx
  int v45; // r8d
  __int64 v46; // rdx
  __int16 v47; // cx
  void *v48; // rbx
  __int64 v49; // rax
  __int16 v50; // cx
  unsigned int v51; // r9d
  unsigned __int16 v52; // cx
  unsigned __int16 v53; // cx
  __int16 v54; // cx
  __int16 v55; // ax
  __int16 v56; // cx
  unsigned int j; // r8d
  __int64 v58; // rax
  unsigned int v59; // r8d
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int16 v63; // dx
  __int16 v64; // dx
  __int64 v65; // rdx
  unsigned __int16 v66; // r9
  unsigned __int16 v67; // ax
  __int64 v68; // rdx
  unsigned __int16 v69; // r9
  unsigned __int16 v70; // ax
  char v71; // [rsp+20h] [rbp-E0h]
  __int16 v72; // [rsp+24h] [rbp-DCh]
  unsigned __int16 v73; // [rsp+28h] [rbp-D8h]
  unsigned int v74; // [rsp+2Ch] [rbp-D4h]
  int v75; // [rsp+30h] [rbp-D0h]
  int v76; // [rsp+34h] [rbp-CCh]
  int v77; // [rsp+3Ch] [rbp-C4h]
  int v78; // [rsp+40h] [rbp-C0h]
  __int64 *v79; // [rsp+48h] [rbp-B8h]
  __int64 v80; // [rsp+50h] [rbp-B0h]
  __int64 v81; // [rsp+58h] [rbp-A8h]
  struct _KAFFINITY_EX v82; // [rsp+60h] [rbp-A0h] BYREF
  struct _KAFFINITY_EX v83; // [rsp+170h] [rbp+70h] BYREF

  memset_0(&v82, 0, sizeof(v82));
  result = memset_0(&v83.8, 0, sizeof(v83.8));
  if ( PpmParkNodes )
  {
    v1 = &PpmCurrentProfile[89 * dword_140F11E2C];
    v79 = v1;
    PpmParkEvalualteSmtUnparkPolicy(*((_BYTE *)v1 + 710));
    v2 = 64;
    if ( *(_QWORD *)(KeGetPrcb(0) + 35392) )
    {
      v71 = 0;
    }
    else
    {
      if ( (unsigned int)PpmParkInitialClass1UnParkCount <= 0x40 )
      {
        v2 = PpmParkInitialClass1UnParkCount;
      }
      v71 = 1;
    }
    v3 = PpmParkNumNodes;
    v4 = PpmParkLpiCap;
    v5 = PpmParkThermalCap;
    *(_QWORD *)&v82.Count = 2097153LL;
    v6 = PpmParkLpiCap / (unsigned int)PpmParkNumNodes
       - PpmParkLpiCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    v7 = PpmParkThermalCap / (unsigned int)PpmParkNumNodes
       - PpmParkThermalCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    memset_0(&v82.8, 0, sizeof(v82.8));
    *(_QWORD *)&v83.Count = 2097153LL;
    memset_0(&v83.8, 0, sizeof(v83.8));
    v75 = 0;
    LOWORD(v8) = 0;
    if ( v3 )
    {
      Count = v83.Count;
      v10 = (unsigned __int16)v6;
      v11 = (unsigned __int16)v7;
      v78 = (unsigned __int16)v6;
      v77 = (unsigned __int16)v7;
      do
      {
        v12 = PpmParkNodes + 1264LL * (unsigned __int16)v8;
        v81 = v12;
        v13 = *(unsigned __int16 *)(v12 + 8);
        if ( v10 > v13 - (unsigned __int16)PpmParkGranularity )
        {
          v14 = v13 - PpmParkGranularity;
        }
        else
        {
          v14 = v10;
        }
        *(_WORD *)(v12 + 1136) = v14;
        v4 -= v14;
        if ( v11 > v13 - (unsigned __int16)PpmParkGranularity )
        {
          v15 = v13 - PpmParkGranularity;
        }
        else
        {
          v15 = v11;
        }
        *(_WORD *)(v12 + 1140) = v15;
        v76 = v5 - v15;
        v16 = 0;
        v72 = 0;
        memset_0(&v82.8, 0, 8LL * v82.Count);
        v17 = 1;
        v82.Count = 1;
        memset_0(&v83.8, 0, 8LL * Count);
        v83.Count = 1;
        Count = 1;
        v18 = 0;
        if ( !*(_BYTE *)(v12 + 10) )
        {
          goto LABEL_31;
        }
        v19 = v79;
        do
        {
          v20 = v18;
          v21 = v18;
          v22 = (unsigned __int16 *)(*(_QWORD *)(v12 + 1256) + 624LL * v18);
          if ( v18 >= 3 )
          {
            v21 = 2LL;
            v20 = 2LL;
          }
          v23 = *((_BYTE *)v19 + v21 + 276);
          if ( v71 )
          {
            v23 &= -(v18 == 0);
          }
          v24 = *v22;
          if ( (_WORD)v24 )
          {
            v25 = (unsigned __int16)((v24 * (unsigned int)*((unsigned __int8 *)v19 + v20 + 279) + 50) / 0x64);
            v26 = v25 + (v24 - v25) % (unsigned __int16)PpmParkGranularity;
            v27 = (unsigned __int16)((v24 * (unsigned int)v23 + 50) / 0x64);
            v28 = v27 + (v24 - v27) % (unsigned __int16)PpmParkGranularity;
            if ( v18 && (unsigned __int16)v26 >= v2 )
            {
              LOWORD(v26) = v2;
            }
            if ( v28 && (unsigned __int16)PpmParkGranularity > v28 )
            {
              v28 = PpmParkGranularity;
            }
            v29 = v22 + 144;
            v30 = v28;
            if ( (unsigned __int16)v26 >= v28 )
            {
              v30 = v26;
            }
            v73 = v30;
            RtlOrAffinityEx(&v83, (struct _KAFFINITY_EX *)(v22 + 144), (__int64)&v83);
            memset_0(v22 + 148, 0, 8LL * (unsigned __int16)*v29);
            *v29 = 1;
            v31 = *((_QWORD *)v22 + 4);
            v32 = 0;
LABEL_22:
            if ( v22 == (unsigned __int16 *)-24LL )
            {
              v33 = v32 + 1;
            }
            else
            {
              v33 = v22[12];
            }
            while ( 1 )
            {
              if ( v31 )
              {
                _BitScanForward64(&v34, v31);
                v80 = v31 & ~(1LL << v34);
                v74 = *((_DWORD *)qword_140F27D28 + 64 * v32 + (unsigned __int8)v34);
                if ( *(_BYTE *)(KeGetPrcb(v74) + 35556) )
                {
                  KeAddProcessorAffinityEx(v22 + 144, v74);
                }
                v31 = v80;
                goto LABEL_22;
              }
              if ( ++v32 >= v33 )
              {
                break;
              }
              v31 = *(_QWORD *)&v22[4 * v32 + 16];
            }
            RtlOrAffinityEx(&v82, (struct _KAFFINITY_EX *)(v22 + 144), (__int64)&v82);
            v72 += v28;
            v12 = v81;
            v19 = v79;
            v22[2] = v73;
            v22[1] = v28;
          }
          ++v18;
        }
        while ( v18 < *(unsigned __int8 *)(v12 + 10) );
        Count = v83.Count;
        v17 = v82.Count;
        v16 = v72;
        if ( v83.Count < v82.Count )
        {
          v35 = v83.Count;
          v36 = &v82.8;
        }
        else
        {
LABEL_31:
          v35 = v17;
          v36 = &v83.8;
          v17 = Count;
        }
        for ( i = 0; i < v35; ++i )
        {
          if ( v83.Bitmap[i] != v82.Bitmap[i] )
          {
LABEL_65:
            PpmEventParkNodeParkHintChanged((_WORD *)(v12 + 16), &v82);
            goto LABEL_39;
          }
        }
        while ( i < v17 )
        {
          if ( v36->Bitmap[i] )
          {
            goto LABEL_65;
          }
          ++i;
        }
LABEL_39:
        if ( !v16 )
        {
          v46 = *(_QWORD *)(v12 + 1256);
          *(_WORD *)(v46 + 2) = PpmParkGranularity;
          v47 = PpmParkGranularity;
          if ( (unsigned __int16)PpmParkGranularity <= *(_WORD *)(v46 + 4) )
          {
            v47 = *(_WORD *)(v46 + 4);
          }
          *(_WORD *)(v46 + 4) = v47;
        }
        if ( PpmHeteroPolicy == 2 )
        {
          *(_BYTE *)(v12 + 1152) |= 4u;
          v49 = *(_QWORD *)(v12 + 1256);
          v50 = *(_WORD *)(v49 + 2);
          if ( (unsigned __int16)v50 <= 1u )
          {
            v50 = 1;
          }
          *(_WORD *)(v49 + 2) = v50;
          v56 = *(_WORD *)(v49 + 4);
          if ( (unsigned __int16)v56 <= 1u )
          {
            v56 = 1;
          }
          *(_WORD *)(v49 + 4) = v56;
          for ( j = 1; j < *(unsigned __int8 *)(v12 + 10); *(_QWORD *)(*(_QWORD *)(v12 + 1256) + 624 * v58 + 2) = 0LL )
          {
            v58 = j++;
          }
        }
        else if ( PpmHeteroPolicy == 3 && *(_BYTE *)(v12 + 1153) )
        {
          *(_BYTE *)(v12 + 1152) |= 2u;
          v51 = 0;
          if ( *(_BYTE *)(v12 + 10) > 1u )
          {
            do
            {
              v59 = v51;
              v60 = v51++;
              *(_QWORD *)(*(_QWORD *)(v12 + 1256) + 624 * v60 + 2) = 0LL;
            }
            while ( v59 + 2 < *(unsigned __int8 *)(v12 + 10) );
          }
          v61 = 624LL * v51;
          v62 = *(_QWORD *)(v12 + 1256);
          v63 = *(_WORD *)(v62 + v61 + 2);
          if ( (unsigned __int16)v63 <= 1u )
          {
            v63 = 1;
          }
          *(_WORD *)(v62 + v61 + 2) = v63;
          v64 = *(_WORD *)(v62 + v61 + 4);
          if ( (unsigned __int16)v64 <= 1u )
          {
            v64 = 1;
          }
          *(_WORD *)(v62 + v61 + 4) = v64;
        }
        PpmConfigureRestrictionPolicy(v12);
        HIWORD(v8) = HIWORD(v75);
        v3 = PpmParkNumNodes;
        LOWORD(v8) = v75 + 1;
        v5 = v76;
        v11 = v77;
        v10 = v78;
        v38 = (unsigned __int16)(v75 + 1);
        v75 = v8;
      }
      while ( v38 < PpmParkNumNodes );
      v1 = v79;
    }
    do
    {
LABEL_44:
      if ( !v4 )
      {
        goto LABEL_45;
      }
      v52 = 0;
    }
    while ( !v3 );
    while ( v4 )
    {
      v65 = 1264LL * v52;
      v66 = *(_WORD *)(v65 + PpmParkNodes + 8);
      if ( v66 )
      {
        v67 = PpmParkGranularity + *(_WORD *)(v65 + PpmParkNodes + 1136);
        if ( v67 < v66 )
        {
          *(_WORD *)(v65 + PpmParkNodes + 1136) = v67;
          v4 -= (unsigned __int16)PpmParkGranularity;
        }
      }
      if ( ++v52 >= v3 )
      {
        goto LABEL_44;
      }
    }
LABEL_45:
    while ( v5 )
    {
      v53 = 0;
      if ( v3 )
      {
        while ( v5 )
        {
          v68 = 1264LL * v53;
          v69 = *(_WORD *)(v68 + PpmParkNodes + 8);
          if ( v69 )
          {
            v70 = PpmParkGranularity + *(_WORD *)(v68 + PpmParkNodes + 1140);
            if ( v70 < v69 )
            {
              *(_WORD *)(v68 + PpmParkNodes + 1140) = v70;
              v5 -= (unsigned __int16)PpmParkGranularity;
            }
          }
          if ( ++v53 >= v3 )
          {
            goto LABEL_45;
          }
        }
        break;
      }
    }
    v39 = 0;
    if ( v3 )
    {
      do
      {
        v43 = PpmParkNodes;
        v44 = 1264LL * v39;
        v45 = *(unsigned __int16 *)(v44 + PpmParkNodes + 1136);
        if ( *(unsigned __int16 *)(v44 + PpmParkNodes + 1138) != *(unsigned __int16 *)(v44 + PpmParkNodes + 8) - v45
          || *(unsigned __int16 *)(v44 + PpmParkNodes + 1142) != *(unsigned __int16 *)(v44 + PpmParkNodes + 8)
                                                               - *(unsigned __int16 *)(v44 + PpmParkNodes + 1140) )
        {
          PpmEventParkNodeCapChange(
            v39,
            (unsigned __int16 *)(v44 + PpmParkNodes + 16),
            v45,
            *(_WORD *)(v44 + PpmParkNodes + 1140));
          v54 = *(_WORD *)(v44 + v43 + 8);
          v55 = v54 - *(_WORD *)(v44 + v43 + 1136);
          *(_WORD *)(v44 + v43 + 1142) = v54 - *(_WORD *)(v44 + v43 + 1140);
          *(_WORD *)(v44 + v43 + 1138) = v55;
        }
        ++v39;
      }
      while ( v39 < (unsigned int)PpmParkNumNodes );
    }
    v40 = *((_DWORD *)v1 + 71);
    if ( (unsigned int)Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = 0;
      if ( PpmPerfMaxOverrideEnabled && PpmHighPerfSoftParkLatencyUs && (!v40 || PpmHighPerfSoftParkLatencyUs < v40) )
      {
        v41 = 1;
        v40 = PpmHighPerfSoftParkLatencyUs;
      }
      PpmEventSoftParkLatencyUpdate(0, v41, v40);
    }
    if ( v40 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      PpmParkSoftParkingEnabled = 1;
      KeSoftParkedQueueThreshold = PpmConvertTime(1000000LL * CurrentPrcb->MHz, 0xF4240uLL, v40);
    }
    else
    {
      PpmParkSoftParkingEnabled = 0;
      KeSoftParkedQueueThreshold = 0;
      if ( PpmParkNewSoftParkRankList )
      {
        v48 = PpmParkOldSoftParkRankList;
        if ( PpmParkOldSoftParkRankList )
        {
          memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
          memset_0(v48, 255, 4LL * (unsigned int)KeMaximumProcessors);
          KeUpdateSoftParkRankList();
          PpmEventSoftParkRankListChanged();
        }
      }
    }
    return (void *)PpmHeteroHgsCheckContainmentDecision();
  }
  else
  {
    KeSoftParkedQueueThreshold = 0;
  }
  return result;
}
