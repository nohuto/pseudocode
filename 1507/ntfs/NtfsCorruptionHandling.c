/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0126D54
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011EBE4 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0126ED4 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0166E24 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0167138 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0167438 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C016D0A4 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C016DFF0 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C016E07C (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C016E5C4 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C016F9D4 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C01708F4 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0170A8C (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r13
  unsigned int v7; // eax
  unsigned int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // edx
  int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // r13
  unsigned __int32 v14; // edi
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rcx
  int v20; // eax
  struct _ERESOURCE *v21; // rcx
  int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // r13
  unsigned int v25; // r12d
  __int64 v26; // r8
  int v27; // r9d
  unsigned int v28; // r10d
  __int64 v29; // rdx
  bool v30; // cf
  __int64 v31; // r9
  int v32; // ecx
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rcx
  NTSTATUS VolumeCorruptionState; // [rsp+40h] [rbp-88h]
  char v37; // [rsp+44h] [rbp-84h]
  char v38; // [rsp+46h] [rbp-82h]
  char v39; // [rsp+47h] [rbp-81h]
  char v40; // [rsp+48h] [rbp-80h]
  __int64 v41; // [rsp+50h] [rbp-78h] BYREF
  __int64 v42; // [rsp+58h] [rbp-70h] BYREF
  __int64 v43; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-60h] BYREF
  int v45; // [rsp+6Ch] [rbp-5Ch]
  char v46[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v47; // [rsp+78h] [rbp-50h]
  __int64 v48; // [rsp+80h] [rbp-48h] BYREF
  __int64 v49[8]; // [rsp+88h] [rbp-40h] BYREF
  int v51; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v52; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v51) = 0;
  VolumeCorruptionState = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v41, v49, (__int64)&v48, (__int64)&v42, 1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217034);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217035;
    goto LABEL_23;
  }
  v6 = v42;
  if ( !v42 || (*(_WORD *)(v42 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1217045);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217046;
LABEL_171:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v17);
    return v14;
  }
  v7 = *(_DWORD *)(v5 + 16);
  if ( v7 < 0x20 )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1217057);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217058;
    goto LABEL_171;
  }
  v8 = *(_DWORD *)(v5 + 8);
  if ( v8 < 0x18 )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1217069);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v17 = 1217070;
    goto LABEL_171;
  }
  v9 = a2[3];
  v10 = *(_DWORD *)(v9 + 4);
  if ( v10 < 0x20 || v10 > v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217086);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217087;
    goto LABEL_23;
  }
  v11 = *(_DWORD *)(v9 + 8);
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217107);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1217108;
      goto LABEL_23;
    }
    v12 = v41;
    v42 = *(_QWORD *)(v41 + 176);
    v52 = v41 + 7152;
  }
  else
  {
    v12 = v41;
    v42 = *(_QWORD *)(v41 + 168);
    v52 = v41 + 7080;
    LOBYTE(v51) = (*(_BYTE *)(v9 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v9 )
  {
    v38 = 0;
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v12 + 6816), 1u);
      v38 = 1;
      *(_DWORD *)v9 = 64;
      v34 = v8;
      if ( v8 > 0x40 )
        v34 = 64LL;
      v13 = (__int64)a2;
      a2[7] = v34;
      *(_QWORD *)(v9 + 4) = 0LL;
      v35 = v52;
      *(_QWORD *)(v9 + 12) = *(_QWORD *)(v52 + 56);
      *(_DWORD *)(v9 + 20) = *(_DWORD *)(v12 + 7068);
      if ( v8 >= *(_DWORD *)v9 )
      {
        *(_OWORD *)(v9 + 24) = *(_OWORD *)(v35 + 32);
        *(_OWORD *)(v9 + 40) = *(_OWORD *)(v35 + 48);
        *(_QWORD *)(v9 + 56) = *(_QWORD *)(v35 + 64);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1217147);
        VolumeCorruptionState = -2147483643;
        v12 = v41;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217129);
      VolumeCorruptionState = -1073741202;
      v12 = v41;
      v13 = (__int64)a2;
    }
    if ( v38 )
      ExReleaseResourceLite((PERESOURCE)(v12 + 6816));
    ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v9 != 1 )
  {
    switch ( *(_DWORD *)v9 )
    {
      case 2:
        v51 = 0;
        NtfsAcquireSharedVcb(a1, v12, 1);
        v43 = *(_QWORD *)(v9 + 24);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v42, v9, v8, &v51, &v43);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217297);
          VolumeCorruptionState = -1073741202;
          v12 = v41;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217318);
        v23 = v51 + 24;
        *(_DWORD *)v9 = v51 + 24;
        if ( v23 < v8 )
          v8 = v23;
        v13 = (__int64)a2;
        a2[7] = v8;
        *(_QWORD *)(v9 + 4) = 0LL;
        *(_QWORD *)(v9 + 12) = v43;
        *(_DWORD *)(v9 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v12, 1);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v42,
                                    *(_DWORD *)(v9 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v9 + 24),
                                    (__int64)&v52);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217344);
          VolumeCorruptionState = -1073741202;
          v12 = v41;
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217366);
        memset((void *)v9, 0, 0x2CuLL);
        *(_DWORD *)v9 = 44;
        v13 = (__int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v9 + 20) = v52;
        goto LABEL_16;
      case 0x80:
        v13 = (__int64)a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1217655);
        }
        v14 = VolumeCorruptionState;
        LOBYTE(v4) = VolumeCorruptionState >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v13, VolumeCorruptionState, 1u, v4);
        return v14;
    }
    if ( *(_DWORD *)v9 != 256 )
    {
      if ( *(_DWORD *)v9 == 257 )
      {
        if ( v10 >= 0x24 )
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 )
          {
            v22 = *(_DWORD *)(v9 + 32);
            if ( !v22 )
              v22 = dword_1C0070DE8;
            NtfsSetSpotVerifyTimer(0, v12, v22, 0, 1);
            goto LABEL_160;
          }
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1217501;
        }
        else
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_49;
          v18 = 1217490;
        }
        goto LABEL_48;
      }
      if ( *(_DWORD *)v9 != 258 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1217650);
        VolumeCorruptionState = -1073741808;
        goto LABEL_160;
      }
      v40 = 0;
      if ( v10 < 0x24 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_49:
          VolumeCorruptionState = -1073741811;
LABEL_160:
          v13 = (__int64)a2;
          goto LABEL_16;
        }
        v18 = 1217533;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v18);
        goto LABEL_49;
      }
      NtfsAcquireSharedVcb(a1, v12, 1);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6816), 1u);
        v40 = 1;
        v20 = *(_DWORD *)(v12 + 6924);
        if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
        {
          if ( (v20 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v12, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00129428LL, *(unsigned int *)(v9 + 32));
          }
        }
        else if ( (v20 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v12);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00129446LL, *(unsigned int *)(v9 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v12 + 168), 4, *(_DWORD *)(v9 + 32), -1LL, 0LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217628);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217544);
        VolumeCorruptionState = -1073741202;
      }
      if ( v40 )
        ExReleaseResourceLite((PERESOURCE)(v41 + 6816));
      v21 = (struct _ERESOURCE *)(v41 + 2176);
LABEL_66:
      ExReleaseResourceLite(v21);
      goto LABEL_160;
    }
    v37 = 0;
    v39 = 0;
    if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
      goto LABEL_160;
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6816), 1u);
      v37 = 1;
      if ( (*(_DWORD *)(v12 + 6920) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0070C80, 1u);
        v39 = 1;
        *(_DWORD *)(v6 + 4) |= 0x400u;
        *(_DWORD *)(v12 + 6920) |= 2u;
        *(_QWORD *)(v12 + 6944) = IoGetCurrentProcess();
        if ( ++dword_1C0070D10 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_88;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073739761, 1217418);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217404);
      VolumeCorruptionState = -1073741202;
    }
    v12 = v41;
LABEL_88:
    if ( v39 )
      ExReleaseResourceLite(&stru_1C0070C80);
    if ( v37 )
      ExReleaseResourceLite((PERESOURCE)(v12 + 6816));
    v21 = (struct _ERESOURCE *)(v12 + 2176);
    goto LABEL_66;
  }
  v24 = v9 + 32;
  v25 = v10 - 32;
  v44 = v10 - 32;
  if ( !(_BYTE)KdDebuggerEnabled || (dword_1C0070F70 & 0x400000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217188);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217189;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v9 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v9 + 32, &v44, v46) )
  {
    NtfsAcquireSharedVcb(a1, v12, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v42, (int)v9 + 32, v25, (__int64)&v43, (__int64)&v52);
      if ( VolumeCorruptionState >= 0 && (_BYTE)v51 )
      {
        v26 = (unsigned int)dword_1C0070DE8;
        v45 = dword_1C0070DE8;
        if ( (*(_BYTE *)(v9 + 12) & 2) == 0 )
        {
          v27 = *(_DWORD *)(v9 + 60);
          v28 = *(_DWORD *)(v9 + 36);
          if ( v28 >= v27 + 28 )
          {
            v29 = v24 + (unsigned int)(v27 + 24);
            v30 = v28 < (unsigned int)*(unsigned __int16 *)(v29 + 2) + v27 + 24;
            goto LABEL_129;
          }
LABEL_130:
          v29 = 0LL;
          while ( 1 )
          {
            v47 = v29;
            if ( !v29 )
              break;
            if ( *(_WORD *)v29 == 1 && !*(_DWORD *)(v29 + 4) )
            {
              v26 = *(unsigned int *)(v29 + 8);
              v45 = *(_DWORD *)(v29 + 8);
              break;
            }
            v32 = *(unsigned __int16 *)(v29 + 2);
            v33 = (unsigned int)(v32 + v29 - v24);
            if ( v28 >= (int)v33 + 4 )
            {
              v31 = v24 + v33;
              v30 = v28 < v32 + (unsigned int)v29 + *(unsigned __int16 *)(v31 + 2) - (_DWORD)v24;
              v29 = v31;
LABEL_129:
              if ( !v30 )
                continue;
            }
            goto LABEL_130;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v12, v26);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1217211);
      VolumeCorruptionState = -1073741202;
      v12 = v41;
    }
    ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
    if ( (_BYTE)NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1217267);
    memset((void *)v9, 0, 0x2CuLL);
    *(_QWORD *)(v9 + 12) = v43;
    *(_DWORD *)(v9 + 20) = v52;
    *(_DWORD *)v9 = 44;
    v13 = (__int64)a2;
    a2[7] = 44LL;
    goto LABEL_16;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217199);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v16 = 1217200;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v16);
  }
  return 3221225485LL;
}
