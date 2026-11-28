/*
 * XREFs of TxfFsctl @ 0x1402476B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1400FED50 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1400FF6E0 (TxfFsctlListTransactions.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfFsctlReadBackupInformation @ 0x140100E74 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x14010128C (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlRollforwardUndo @ 0x14010153C (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x140101AA4 (TxfFsctlStartRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x140247CF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlTransactionActive @ 0x140247F1C (TxfFsctlTransactionActive.c)
 *     TxfFsctlQueryRmInformation @ 0x14026B12C (TxfFsctlQueryRmInformation.c)
 */

__int64 __fastcall TxfFsctl(ULONGLONG a1, _QWORD *a2)
{
  __int64 v2; // r13
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r15
  ULONGLONG v9; // r14
  int v10; // eax
  int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  __int128 *v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r10d
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // r8d
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // r8d
  unsigned int v39; // [rsp+78h] [rbp+38h] BYREF

  v2 = a2[23];
  v39 = 0;
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 192);
    v8 = *(_QWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  v12 = *(_DWORD *)(v2 + 24);
  if ( v12 == 606604 )
    goto LABEL_13;
  if ( (dword_1400998B8 & 0x1000000) == 0 )
  {
    if ( (*(_DWORD *)(v7 + 24) & 0x100000) != 0 )
    {
      v13 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x2901A6u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2687399;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
        return v13;
      }
      return v13;
    }
LABEL_13:
    v15 = (__int128 *)a2[3];
    if ( !v15 )
    {
      v7 = a2[1];
      if ( v7 )
      {
        if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
          v15 = *(__int128 **)(v7 + 24);
        else
          v15 = (__int128 *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
        if ( !v15 )
        {
          v13 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2901BFu);
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2687424;
            goto LABEL_12;
          }
          return v13;
        }
      }
      else
      {
        v15 = 0LL;
      }
    }
    v16 = *(unsigned int *)(v2 + 8);
    v17 = *(_DWORD *)(v2 + 16);
    if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2901D5u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2687446;
        goto LABEL_12;
      }
      return v13;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( v12 != 622952 )
    {
      if ( (unsigned int)(v11 - 2) > 1 )
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 2687470;
LABEL_74:
          NtfsStatusTraceAndDebugInternal(0LL, v13, v29);
        }
LABEL_29:
        if ( !NtfsStatusDebugFlags || ((v13 - 294) & 0xFFFFFFFA) == 0 || v13 + 2147483643 <= 1 )
          goto LABEL_43;
        v19 = 2687524;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(a1, v13, v19);
LABEL_43:
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v13, a2 != 0LL, (v13 & 0x80000000) == 0);
        return v13;
      }
      switch ( v12 )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_35;
        case 0x98164u:
          goto LABEL_98;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_35;
        case 0x9817Cu:
LABEL_90:
          if ( !v17 && (unsigned int)v16 >= 0xC )
          {
            MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v16, (__int64)v15, &v39);
            goto LABEL_41;
          }
          v13 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v38 = 2687685;
            goto LABEL_132;
          }
LABEL_42:
          a2[7] = v39;
          if ( !NtfsStatusDebugFlags
            || !v13
            || v13 == 294
            || v13 - 298 <= 1
            || v13 >= 0xFFFFFFED
            || v13 == -1073741608
            || v13 == -1073741802
            || v13 == -1073741807
            || v13 + 2147483643 <= 1
            || v13 == 259 )
          {
            goto LABEL_43;
          }
          v19 = 2687722;
          goto LABEL_55;
        case 0x941E0u:
LABEL_35:
          v20 = v12 - 590328;
          if ( !v20 )
            goto LABEL_99;
          v21 = v20 - 8;
          if ( v21 )
          {
            v22 = v21 - 16200;
            if ( !v22 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v9, v16, v15, &v39);
              goto LABEL_41;
            }
            v23 = v22 - 24;
            if ( v23 )
            {
              v24 = v23 - 12;
              if ( !v24 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v16, (_DWORD)v15, (__int64)&v39);
LABEL_41:
                v13 = MetadataInfo;
                goto LABEL_42;
              }
              v27 = v24 - 4;
              if ( !v27 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v16, (__int64)v15, &v39);
                goto LABEL_41;
              }
              v28 = v27 - 28;
              if ( !v28 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v9, v16, v15, &v39);
                goto LABEL_41;
              }
              v37 = v28 - 84;
              if ( !v37 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v9, v17, v15, v16, (__int64)v15, &v39);
                goto LABEL_41;
              }
              if ( v37 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions(v7, v9, v16, v15, &v39);
                goto LABEL_41;
              }
              goto LABEL_130;
            }
LABEL_99:
            MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v16, (unsigned __int16 *)v15, &v39);
            goto LABEL_41;
          }
LABEL_98:
          MetadataInfo = TxfFsctlWriteBackupInformation(a1, *(_QWORD *)(v2 + 48), v17, (unsigned __int16 *)v15);
          goto LABEL_41;
      }
      v18 = *(_DWORD *)(v9 + 8);
      if ( v18 != 5 && *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) != v18 || v11 != 3 )
      {
        v13 = -1072103416;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v29 = 2687496;
        goto LABEL_74;
      }
      v7 = *(_QWORD *)(v9 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
      {
        v7 = *(_QWORD *)(v9 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 )
        {
          if ( v12 != 606604 )
          {
            if ( v12 != 622936 )
            {
              if ( v12 != 622940 )
              {
                if ( v12 != 622916 )
                {
                  v13 = -1072103419;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = 2687513;
                    goto LABEL_74;
                  }
                  goto LABEL_29;
                }
                goto LABEL_81;
              }
LABEL_120:
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 320) + 136LL), 0x4000000u);
              MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v9 + 320), 0, 0, 1, 0LL);
              goto LABEL_41;
            }
LABEL_121:
            MetadataInfo = TxfFsctlStartRm(a1, v9, v17, (int *)v15);
            goto LABEL_41;
          }
          goto LABEL_35;
        }
      }
      if ( v12 <= 0x98144 )
      {
        if ( v12 == 622916 )
        {
LABEL_81:
          MetadataInfo = TxfFsctlModifyRm(a1, v9, v17, (int *)v15);
          goto LABEL_41;
        }
        goto LABEL_35;
      }
      v30 = v12 - 622928;
      if ( !v30 )
      {
        if ( v17 >= 0x20 && (unsigned int)v16 >= 0x20 )
        {
          MetadataInfo = TxfFsctlRollforwardRedo(a1, v9, (unsigned __int64)v15, &v39);
          goto LABEL_41;
        }
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v38 = 2687566;
LABEL_132:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v38);
        goto LABEL_42;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v9);
        goto LABEL_41;
      }
      v32 = v31 - 4;
      if ( !v32 )
        goto LABEL_121;
      v33 = v32 - 4;
      if ( !v33 )
        goto LABEL_120;
      v34 = v33 - 8;
      if ( !v34 )
        goto LABEL_98;
      v35 = v34 - 4;
      if ( v35 )
      {
        v36 = v35 - 16;
        if ( !v36 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v9, v17, v15, v16, (int *)v15, &v39);
          goto LABEL_41;
        }
        if ( v36 != 4 )
        {
LABEL_130:
          v13 = -1073741808;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_42;
          v38 = 2687709;
          goto LABEL_132;
        }
        goto LABEL_90;
      }
    }
    if ( v11 == 3 )
    {
      MetadataInfo = TxfFsctlCreateSecondaryRm(a1, *(_QWORD *)(v2 + 48), 0LL);
      goto LABEL_41;
    }
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v38 = 2687671;
    goto LABEL_132;
  }
  v13 = -1072103419;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x2901A0u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103419, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 2687393;
    goto LABEL_12;
  }
  return v13;
}
