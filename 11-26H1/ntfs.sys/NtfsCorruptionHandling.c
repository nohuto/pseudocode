/*
 * XREFs of NtfsCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsCancelSpotVerifyTimer
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsQueryVolumeCorruptionState
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerSpotVerify
 *     NtfsUntriggerProactiveScan
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
{
  unsigned int VolumeCorruptionState; // ebx
  __int64 v5; // r8
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // r12
  unsigned int v15; // edx
  int v16; // ecx
  __int64 v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rcx
  bool v20; // zf
  unsigned int v21; // r8d
  char v22; // r12
  unsigned int v23; // r8d
  char v24; // r13
  __int64 v25; // r14
  int v26; // r13d
  unsigned int v27; // ecx
  __int64 v28; // r13
  unsigned int v29; // r9d
  int v30; // ecx
  unsigned int v31; // r8d
  __int64 v32; // rdx
  bool v33; // cf
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // r8d
  int v37; // ecx
  unsigned int v38; // r10d
  char v39; // r13
  unsigned int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // r9d
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  char v47; // [rsp+51h] [rbp-87h]
  unsigned int v48; // [rsp+60h] [rbp-78h] BYREF
  __int64 v49; // [rsp+68h] [rbp-70h]
  __int64 v50; // [rsp+70h] [rbp-68h] BYREF
  __int64 v51; // [rsp+78h] [rbp-60h] BYREF
  __int64 v52; // [rsp+80h] [rbp-58h]
  int v53; // [rsp+88h] [rbp-50h]
  _QWORD *v54; // [rsp+90h] [rbp-48h]
  unsigned int *v56; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v57; // [rsp+F8h] [rbp+20h] BYREF

  v54 = a2;
  v50 = 0LL;
  LODWORD(v57) = 0;
  LOBYTE(v56) = 0;
  VolumeCorruptionState = 0;
  v5 = a2[23];
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v49 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( v8 )
    {
      v11 = *(unsigned __int8 *)(v8 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v49 = 0LL;
    v8 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
    VolumeCorruptionState = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12780Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1210383;
LABEL_217:
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v12);
      return VolumeCorruptionState;
    }
    return VolumeCorruptionState;
  }
  if ( !v8 || !_bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v8 )
      {
        v43 = *(unsigned __int16 *)(v8 + 104);
      }
      else
      {
        v43 = 0;
      }
      v44 = *(_QWORD *)(v9 + 248);
      v45 = *(_WORD *)(v44 + 6);
      if ( v45 > 0x40u || (v45 & 1) != 0 )
      {
        v45 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v44 + 32,
        &fsctrl_c30745,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v45 >> 1,
        v44 + 32,
        v43);
    }
    VolumeCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127824u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1210405;
      goto LABEL_217;
    }
    return VolumeCorruptionState;
  }
  v13 = *(_DWORD *)(v5 + 16);
  if ( v13 >= 0x20 )
  {
    v48 = *(_DWORD *)(v5 + 8);
    if ( v48 < 0x18 )
    {
      VolumeCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12783Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1210429;
        goto LABEL_217;
      }
      return VolumeCorruptionState;
    }
    v14 = a2[3];
    v15 = *(_DWORD *)(v14 + 4);
    if ( v15 < 0x20 || v15 > v13 )
    {
      VolumeCorruptionState = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12784Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1210446;
        goto LABEL_217;
      }
      return VolumeCorruptionState;
    }
    v16 = *(_DWORD *)(v14 + 8);
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        VolumeCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127862u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1210467;
          goto LABEL_217;
        }
        return VolumeCorruptionState;
      }
      v52 = *(_QWORD *)(v9 + 184);
      v17 = v9 + 7136;
    }
    else
    {
      v52 = *(_QWORD *)(v9 + 176);
      v17 = v9 + 7064;
      LOBYTE(v56) = (*(_BYTE *)(v14 + 12) & 1) == 0;
    }
    v51 = v17;
    switch ( *(_DWORD *)v14 )
    {
      case 0:
        v39 = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
          v39 = 1;
          *(_DWORD *)v14 = 64;
          v40 = v48;
          v41 = v48;
          if ( v48 > 0x40 )
          {
            v41 = 64LL;
          }
          a2[7] = v41;
          *(_QWORD *)(v14 + 4) = 0LL;
          v42 = v51;
          *(_QWORD *)(v14 + 12) = *(_QWORD *)(v51 + 56);
          *(_DWORD *)(v14 + 20) = *(_DWORD *)(v9 + 7048);
          if ( v40 >= *(_DWORD *)v14 )
          {
            *(_OWORD *)(v14 + 24) = *(_OWORD *)(v42 + 32);
            *(_OWORD *)(v14 + 40) = *(_OWORD *)(v42 + 48);
            *(_QWORD *)(v14 + 56) = *(_QWORD *)(v42 + 64);
          }
          else
          {
            VolumeCorruptionState = -2147483643;
          }
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127878u);
          }
        }
        v20 = v39 == 0;
        goto LABEL_183;
      case 1:
        v28 = v14 + 32;
        v48 = v15 - 32;
        LODWORD(v51) = 0;
        if ( (dword_1400998B8 & 0x400000) == 0 )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278B2u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1210547;
            goto LABEL_217;
          }
          return VolumeCorruptionState;
        }
        if ( (*(_BYTE *)(v14 + 12) & 2) == 0 && !NtfsIsCorruptionRecordWellFormed(v14 + 32, &v48, (int *)&v51) )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278BDu);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1210558;
            goto LABEL_217;
          }
          return VolumeCorruptionState;
        }
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v52, (UCHAR *)(v14 + 32), v48, &v50, &v57);
          if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v56 )
          {
            v29 = dword_140099728;
            v53 = dword_140099728;
            if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
            {
              v30 = *(_DWORD *)(v14 + 60);
              v31 = *(_DWORD *)(v14 + 36);
              v32 = (unsigned int)(v30 + 24);
              if ( v31 >= v30 + 28 )
              {
                v33 = v31 < (unsigned int)*(unsigned __int16 *)(v32 + v28 + 2) + v30 + 24;
                goto LABEL_150;
              }
LABEL_151:
              v34 = 0LL;
              while ( 1 )
              {
                v35 = v32 + v28;
                if ( !v34 )
                {
                  v35 = 0LL;
                }
                v56 = (unsigned int *)v35;
                if ( !v35 )
                {
                  break;
                }
                if ( *(_WORD *)v35 == 1 && !*(_DWORD *)(v35 + 4) )
                {
                  v29 = *(_DWORD *)(v35 + 8);
                  v53 = v29;
                  break;
                }
                v36 = *(unsigned __int16 *)(v35 + 2);
                v37 = v35 - v28;
                v38 = *(_DWORD *)(v14 + 36);
                v32 = (unsigned int)(v36 + v37);
                if ( v38 >= (int)v32 + 4 )
                {
                  v33 = v38 < v36 + v37 + (unsigned int)*(unsigned __int16 *)(v32 + v28 + 2);
LABEL_150:
                  v34 = 1LL;
                  if ( !v33 )
                  {
                    continue;
                  }
                }
                goto LABEL_151;
              }
            }
            VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v9, v29);
          }
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278C9u);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127901u);
        }
        *(_QWORD *)(v14 + 4) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_QWORD *)(v14 + 32) = 0LL;
        *(_DWORD *)(v14 + 40) = 0;
        *(_QWORD *)(v14 + 12) = v50;
        *(_DWORD *)(v14 + 20) = v57;
        *(_DWORD *)v14 = 44;
        v25 = (__int64)a2;
        a2[7] = 44LL;
LABEL_187:
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 0x127A85u);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          v25,
          VolumeCorruptionState,
          v54 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return VolumeCorruptionState;
      case 2:
        v26 = 0;
        LODWORD(v56) = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        v57 = *(_QWORD *)(v14 + 24);
        v50 = v57;
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(
                                    a1,
                                    v52,
                                    (UCHAR *)v14,
                                    v48,
                                    (unsigned int *)&v56,
                                    (__int64)&v50);
          v57 = v50;
          v26 = (int)v56;
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12791Fu);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127934u);
        }
        *(_DWORD *)v14 = v26 + 24;
        v27 = v48;
        if ( v26 + 24 < v48 )
        {
          v27 = v26 + 24;
        }
        v25 = (__int64)a2;
        a2[7] = v27;
        *(_QWORD *)(v14 + 4) = 0LL;
        *(_QWORD *)(v14 + 12) = v57;
        *(_DWORD *)(v14 + 20) = 0;
        goto LABEL_187;
      case 3:
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v52,
                                    *(_DWORD *)(v14 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v14 + 24),
                                    &v57);
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12794Eu);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127964u);
        }
        *(_OWORD *)v14 = 0LL;
        *(_OWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 32) = 0LL;
        *(_DWORD *)(v14 + 40) = 0;
        *(_DWORD *)v14 = 44;
        v25 = (__int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v14 + 20) = v57;
        goto LABEL_187;
      case 0x80:
        v25 = (__int64)a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
        goto LABEL_187;
    }
    if ( *(_DWORD *)v14 != 256 )
    {
      if ( *(_DWORD *)v14 == 257 )
      {
        if ( v15 < 0x24 )
        {
          VolumeCorruptionState = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_186;
          }
          v18 = 1210848;
          goto LABEL_47;
        }
        if ( (*(_DWORD *)(v8 + 4) & 0x400) == 0 )
        {
          v21 = *(_DWORD *)(v14 + 32);
          if ( !v21 )
          {
            v21 = dword_140099728;
          }
          NtfsSetSpotVerifyTimer((unsigned int)(*(_DWORD *)v14 - 257), v9, v21, 0, 1);
          goto LABEL_186;
        }
        VolumeCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1210859;
          goto LABEL_47;
        }
LABEL_186:
        v25 = (__int64)a2;
        goto LABEL_187;
      }
      if ( *(_DWORD *)v14 != 258 )
      {
        VolumeCorruptionState = -1073741808;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1211008;
LABEL_47:
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v18);
          goto LABEL_186;
        }
        goto LABEL_186;
      }
      v47 = 0;
      if ( v15 < 0x24 )
      {
        VolumeCorruptionState = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_186;
        }
        v18 = 1210891;
        goto LABEL_47;
      }
      NtfsAcquireSharedVcb(a1, v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
        v47 = 1;
        v19 = *(unsigned int *)(v9 + 6908);
        if ( (*(_DWORD *)(v8 + 4) & 0x400) != 0 )
        {
          if ( (v19 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v9, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052, 0x15C00127A36LL, *(_DWORD *)(v14 + 32));
          }
        }
        else if ( (v19 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v9);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048, 0x15D00127A54LL, *(_DWORD *)(v14 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v9 + 176), 4u, *(_DWORD *)(v14 + 32), 0xFFFFFFFFFFFFFFFFuLL, 0LL);
        }
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127A6Au);
        }
      }
      else
      {
        VolumeCorruptionState = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127A16u);
        }
      }
      v20 = v47 == 0;
LABEL_183:
      if ( !v20 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 6800));
      }
      NtfsReleaseVcb(a1, v9);
      goto LABEL_186;
    }
    v22 = 0;
    v56 = (unsigned int *)(v8 + 4);
    if ( (*(_DWORD *)(v8 + 4) & 0x400) != 0 )
    {
      goto LABEL_186;
    }
    NtfsAcquireSharedVcb(a1, v9, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
      v22 = 1;
      if ( (*(_DWORD *)(v9 + 6904) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
        v24 = 1;
        SetFlagInterlocked(v56, 0x400u);
        *(_DWORD *)(v9 + 6904) |= 2u;
        *(_QWORD *)(v9 + 6928) = IoGetCurrentProcess();
        if ( ++dword_140099650 == 1 )
        {
          NtfsSendGlobalCorruptionActionEvent();
        }
        goto LABEL_92;
      }
      VolumeCorruptionState = -1073739761;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1210776;
        goto LABEL_85;
      }
    }
    else
    {
      VolumeCorruptionState = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1210762;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v23);
      }
    }
    v24 = 0;
LABEL_92:
    if ( v24 )
    {
      ExReleaseResourceLite(&stru_1400995C0);
    }
    v20 = v22 == 0;
    goto LABEL_183;
  }
  VolumeCorruptionState = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127830u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1210417;
    goto LABEL_217;
  }
  return VolumeCorruptionState;
}
