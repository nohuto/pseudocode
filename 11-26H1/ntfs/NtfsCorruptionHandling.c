/*
 * XREFs of NtfsCorruptionHandling @ 0x140246350
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7314 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7690 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1400C9CAC (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1400CA1C0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CAF2C (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1400CB620 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CB7D4 (NtfsUntriggerProactiveScan.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1401C09B0 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x14028C48C (NtfsSendGlobalCorruptionActionEvent.c)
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
  __int64 v25; // rcx
  __int64 v26; // r14
  int v27; // r13d
  unsigned int v28; // ecx
  __int64 v29; // r13
  unsigned int v30; // r9d
  int v31; // ecx
  unsigned int v32; // r8d
  __int64 v33; // rdx
  bool v34; // cf
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // r8d
  int v38; // ecx
  unsigned int v39; // r10d
  char v40; // r13
  unsigned int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // r9d
  __int64 v45; // rdx
  unsigned __int16 v46; // ax
  char v48; // [rsp+51h] [rbp-87h]
  unsigned int v49; // [rsp+60h] [rbp-78h] BYREF
  __int64 v50; // [rsp+68h] [rbp-70h]
  __int64 v51; // [rsp+70h] [rbp-68h] BYREF
  __int64 v52; // [rsp+78h] [rbp-60h] BYREF
  __int64 v53; // [rsp+80h] [rbp-58h]
  int v54; // [rsp+88h] [rbp-50h]
  _QWORD *v55; // [rsp+90h] [rbp-48h]
  unsigned int *v57; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v58; // [rsp+F8h] [rbp+20h] BYREF

  v55 = a2;
  v51 = 0LL;
  LODWORD(v58) = 0;
  LOBYTE(v57) = 0;
  VolumeCorruptionState = 0;
  v5 = a2[23];
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v50 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v50 = 0LL;
    v8 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
    VolumeCorruptionState = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12780Eu);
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
        v44 = *(unsigned __int16 *)(v8 + 104);
      else
        v44 = 0;
      v45 = *(_QWORD *)(v9 + 248);
      v46 = *(_WORD *)(v45 + 6);
      if ( v46 > 0x40u || (v46 & 1) != 0 )
        v46 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v45 + 32,
        &fsctrl_c30745,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v46 >> 1,
        v45 + 32,
        v44);
    }
    VolumeCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127824u);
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
    v49 = *(_DWORD *)(v5 + 8);
    if ( v49 < 0x18 )
    {
      VolumeCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12783Cu);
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12784Du);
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127862u);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1210467;
          goto LABEL_217;
        }
        return VolumeCorruptionState;
      }
      v53 = *(_QWORD *)(v9 + 184);
      v17 = v9 + 7136;
    }
    else
    {
      v53 = *(_QWORD *)(v9 + 176);
      v17 = v9 + 7064;
      LOBYTE(v57) = (*(_BYTE *)(v14 + 12) & 1) == 0;
    }
    v52 = v17;
    switch ( *(_DWORD *)v14 )
    {
      case 0:
        v40 = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
          v40 = 1;
          *(_DWORD *)v14 = 64;
          v41 = v49;
          v42 = v49;
          if ( v49 > 0x40 )
            v42 = 64LL;
          a2[7] = v42;
          *(_QWORD *)(v14 + 4) = 0LL;
          v43 = v52;
          *(_QWORD *)(v14 + 12) = *(_QWORD *)(v52 + 56);
          *(_DWORD *)(v14 + 20) = *(_DWORD *)(v9 + 7048);
          if ( v41 >= *(_DWORD *)v14 )
          {
            *(_OWORD *)(v14 + 24) = *(_OWORD *)(v43 + 32);
            *(_OWORD *)(v14 + 40) = *(_OWORD *)(v43 + 48);
            *(_QWORD *)(v14 + 56) = *(_QWORD *)(v43 + 64);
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127878u);
        }
        v20 = v40 == 0;
        goto LABEL_183;
      case 1:
        v29 = v14 + 32;
        v49 = v15 - 32;
        LODWORD(v52) = 0;
        if ( (dword_1400998B8 & 0x400000) == 0 )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278B2u);
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1210547;
            goto LABEL_217;
          }
          return VolumeCorruptionState;
        }
        if ( (*(_BYTE *)(v14 + 12) & 2) == 0 && !NtfsIsCorruptionRecordWellFormed(v14 + 32, &v49, (int *)&v52) )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278BDu);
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
          VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v53, (int)v14 + 32, v49, &v51, &v58);
          if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v57 )
          {
            v30 = dword_140099728;
            v54 = dword_140099728;
            if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
            {
              v31 = *(_DWORD *)(v14 + 60);
              v32 = *(_DWORD *)(v14 + 36);
              v33 = (unsigned int)(v31 + 24);
              if ( v32 >= v31 + 28 )
              {
                v34 = v32 < (unsigned int)*(unsigned __int16 *)(v33 + v29 + 2) + v31 + 24;
                goto LABEL_150;
              }
LABEL_151:
              v35 = 0LL;
              while ( 1 )
              {
                v36 = v33 + v29;
                if ( !v35 )
                  v36 = 0LL;
                v57 = (unsigned int *)v36;
                if ( !v36 )
                  break;
                if ( *(_WORD *)v36 == 1 && !*(_DWORD *)(v36 + 4) )
                {
                  v30 = *(_DWORD *)(v36 + 8);
                  v54 = v30;
                  break;
                }
                v37 = *(unsigned __int16 *)(v36 + 2);
                v38 = v36 - v29;
                v39 = *(_DWORD *)(v14 + 36);
                v33 = (unsigned int)(v37 + v38);
                if ( v39 >= (int)v33 + 4 )
                {
                  v34 = v39 < v37 + v38 + (unsigned int)*(unsigned __int16 *)(v33 + v29 + 2);
LABEL_150:
                  v35 = 1LL;
                  if ( !v34 )
                    continue;
                }
                goto LABEL_151;
              }
            }
            VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v9, v30);
          }
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278C9u);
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
        *(_QWORD *)(v14 + 12) = v51;
        *(_DWORD *)(v14 + 20) = v58;
        *(_DWORD *)v14 = 44;
        v26 = (__int64)a2;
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
          v26,
          VolumeCorruptionState,
          v55 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return VolumeCorruptionState;
      case 2:
        v27 = 0;
        LODWORD(v57) = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        v58 = *(_QWORD *)(v14 + 24);
        v51 = v58;
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v53, (UCHAR *)v14, v49, (__int64)&v57, (__int64)&v51);
          v58 = v51;
          v27 = (int)v57;
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12791Fu);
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
        *(_DWORD *)v14 = v27 + 24;
        v28 = v49;
        if ( v27 + 24 < v49 )
          v28 = v27 + 24;
        v26 = (__int64)a2;
        a2[7] = v28;
        *(_QWORD *)(v14 + 4) = 0LL;
        *(_QWORD *)(v14 + 12) = v58;
        *(_DWORD *)(v14 + 20) = 0;
        goto LABEL_187;
      case 3:
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v53,
                                    *(_DWORD *)(v14 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v14 + 24),
                                    &v58);
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12794Eu);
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
        v26 = (__int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v14 + 20) = v58;
        goto LABEL_187;
      case 0x80:
        v26 = (__int64)a2;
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
            goto LABEL_186;
          v18 = 1210848;
          goto LABEL_47;
        }
        if ( (*(_DWORD *)(v8 + 4) & 0x400) == 0 )
        {
          v21 = *(_DWORD *)(v14 + 32);
          if ( !v21 )
            v21 = dword_140099728;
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
        v26 = (__int64)a2;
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
      v48 = 0;
      if ( v15 < 0x24 )
      {
        VolumeCorruptionState = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_186;
        v18 = 1210891;
        goto LABEL_47;
      }
      NtfsAcquireSharedVcb(a1, v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
        v48 = 1;
        v19 = *(unsigned int *)(v9 + 6908);
        if ( (*(_DWORD *)(v8 + 4) & 0x400) != 0 )
        {
          if ( (v19 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v9, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052, 1210934, *(_DWORD *)(v14 + 32));
          }
        }
        else if ( (v19 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v9);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00127A54LL, *(unsigned int *)(v14 + 32));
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127A16u);
      }
      v20 = v48 == 0;
LABEL_183:
      if ( !v20 )
        ExReleaseResourceLite((PERESOURCE)(v9 + 6800));
      NtfsReleaseVcb(a1, v9);
      goto LABEL_186;
    }
    v22 = 0;
    v57 = (unsigned int *)(v8 + 4);
    if ( (*(_DWORD *)(v8 + 4) & 0x400) != 0 )
      goto LABEL_186;
    NtfsAcquireSharedVcb(a1, v9, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
      v22 = 1;
      if ( (*(_DWORD *)(v9 + 6904) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
        v24 = 1;
        SetFlagInterlocked(v57, 0x400u);
        *(_DWORD *)(v9 + 6904) |= 2u;
        *(_QWORD *)(v9 + 6928) = IoGetCurrentProcess();
        if ( ++dword_140099650 == 1 )
          NtfsSendGlobalCorruptionActionEvent(v25);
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
      ExReleaseResourceLite(&stru_1400995C0);
    v20 = v22 == 0;
    goto LABEL_183;
  }
  VolumeCorruptionState = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127830u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1210417;
    goto LABEL_217;
  }
  return VolumeCorruptionState;
}
