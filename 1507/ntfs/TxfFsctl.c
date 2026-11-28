/*
 * XREFs of TxfFsctl @ 0x1C01B92B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0043E20 (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01B9DF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01BA054 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C01BAB10 (TxfFsctlListTransactions.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01BBF84 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01BC9F8 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01BCE58 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C01BD12C (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C01BD454 (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C01BD6FC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  unsigned __int32 v5; // ebx
  int v6; // r8d
  __int64 v7; // r13
  PVOID v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // r12d
  __int64 v12; // rdx
  unsigned int v13; // r15d
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned __int32 started; // eax
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  int v36; // r8d
  __int64 v37; // rdx
  int v39[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v40; // [rsp+48h] [rbp-18h] BYREF
  __int64 v41; // [rsp+50h] [rbp-10h] BYREF
  __int64 v42; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v44; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp+58h]

  v2 = 0;
  v44 = 0;
  v42 = 0LL;
  *(_QWORD *)v39 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  if ( (dword_1C0070F70 & 0x1000000) != 0 )
  {
    v5 = -1072103419;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2687365);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103419, a2 != 0LL, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2687366;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      return v5;
    }
    return v5;
  }
  v7 = a2[23];
  v8 = (PVOID)a2[3];
  v9 = *(_DWORD *)(v7 + 24);
  if ( v8 )
    goto LABEL_17;
  v10 = a2[1];
  if ( !v10 )
  {
    v8 = 0LL;
    v11 = 0;
    goto LABEL_19;
  }
  v8 = (*(_BYTE *)(v10 + 10) & 5) != 0
     ? *(PVOID *)(v10 + 24)
     : MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( v8 )
  {
LABEL_17:
    v11 = (int)v8;
LABEL_19:
    v12 = *(_QWORD *)(v7 + 48);
    v13 = *(_DWORD *)(v7 + 8);
    v45 = *(_DWORD *)(v7 + 16);
    v14 = NtfsDecodeFileObject(a1, v12, (__int64)&v42, v39, (__int64)&v41, (__int64)&v40, 1);
    LODWORD(v15) = v40;
    if ( v40 )
    {
      LODWORD(v15) = *(_DWORD *)(v40 + 4);
      if ( (v15 & 0x2000) != 0 )
      {
        v5 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2687430);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v6 = 2687431;
          goto LABEL_6;
        }
        return v5;
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v9 != 622952 )
    {
      if ( (unsigned int)(v14 - 2) > 1 )
      {
        v5 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 2687455;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, v5, v16);
          goto LABEL_49;
        }
        goto LABEL_49;
      }
      if ( v9 != 622948 && v9 != 606688 )
      {
        if ( v9 - 606560 > 0x10 || (LODWORD(v15) = 69633, !_bittest((const int *)&v15, v9 - 606560)) )
        {
          if ( v9 != 590336 && v9 != 590328 && v9 != 622972 )
          {
            v17 = *(_QWORD *)v39;
            v18 = *(_DWORD *)(*(_QWORD *)v39 + 8LL);
            if ( v18 != 5 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 280LL) + 88LL) != v18 || v14 != 3 )
            {
              v5 = -1072103416;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v16 = 2687481;
                goto LABEL_48;
              }
              goto LABEL_49;
            }
            v15 = *(_QWORD *)(*(_QWORD *)v39 + 280LL);
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4) != 2 )
            {
              v15 = *(_QWORD *)(v17 + 280);
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4) != 1 && v9 != 606604 )
              {
                if ( v9 - 622916 > 0x18 || (LODWORD(v15) = 17825793, !_bittest((const int *)&v15, v9 - 622916)) )
                {
                  v5 = -1072103419;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    v16 = 2687498;
                    goto LABEL_48;
                  }
LABEL_49:
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v5, 2687509);
                  v19 = (__int64)a2;
LABEL_106:
                  LOBYTE(v2) = (v5 & 0x80000000) == 0;
                  NtfsExtendedCompleteRequestInternal(a1, v19, v5, 1u, v2);
                  return v5;
                }
              }
            }
          }
        }
      }
    }
    if ( v9 > 0x98144 )
    {
      v29 = v9 - 622928;
      if ( !v29 )
      {
        if ( v45 >= 0x20 && v13 >= 0x20 )
        {
          started = TxfFsctlRollforwardRedo(a1);
          goto LABEL_98;
        }
        v5 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_102:
          a2[7] = v44;
          if ( (_BYTE)NtfsStatusDebugFlags && v5 )
            NtfsStatusTraceAndDebugInternal(a1, v5, 2687707);
          v19 = (__int64)a2;
          goto LABEL_106;
        }
        v36 = 2687551;
LABEL_101:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v36);
        goto LABEL_102;
      }
      v30 = v29 - 4;
      if ( !v30 )
      {
        started = TxfFsctlRollforwardUndo(a1, *(__int64 *)v39);
        goto LABEL_98;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        started = TxfFsctlStartRm(a1);
        goto LABEL_98;
      }
      v32 = v31 - 4;
      if ( !v32 )
      {
        v37 = *(_QWORD *)v39;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v39 + 280LL) + 136LL), 0x4000000u);
        started = TxfShutdownRm(a1, *(_QWORD *)(v37 + 280), 0, 0, 1, 0LL);
        goto LABEL_98;
      }
      v33 = v32 - 8;
      if ( v33 )
      {
        v34 = v33 - 4;
        if ( !v34 )
        {
          if ( v14 == 3 )
          {
            started = TxfFsctlCreateSecondaryRm(a1);
            goto LABEL_98;
          }
          v5 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_102;
          v36 = 2687656;
          goto LABEL_101;
        }
        v35 = v34 - 16;
        if ( !v35 )
        {
          started = TxfFsctlSavepoint(a1, v39[0], v45, v11, v13, (__int64)v8, (__int64)&v44);
          goto LABEL_98;
        }
        if ( v35 == 4 )
        {
          if ( !v45 && v13 >= 0xC )
          {
            started = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v7 + 48), v13, (__int64)v8, &v44);
            goto LABEL_98;
          }
          v5 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_102;
          v36 = 2687670;
          goto LABEL_101;
        }
        goto LABEL_79;
      }
    }
    else
    {
      if ( v9 == 622916 )
      {
        started = TxfFsctlModifyRm(a1, v39[0]);
        goto LABEL_98;
      }
      v20 = v9 - 590328;
      if ( !v20 )
        goto LABEL_69;
      v21 = v20 - 8;
      if ( v21 )
      {
        v22 = v21 - 16200;
        if ( !v22 )
        {
          started = TxfFsctlQueryRmInformation(a1, *(_QWORD *)v39, v13, v8, &v44);
          goto LABEL_98;
        }
        v23 = v22 - 24;
        if ( v23 )
        {
          v24 = v23 - 12;
          if ( !v24 )
          {
            started = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v7 + 48), v13, v8, &v44);
            goto LABEL_98;
          }
          v25 = v24 - 4;
          if ( !v25 )
          {
            started = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v7 + 48), v13, (_DWORD)v8, (__int64)&v44);
            goto LABEL_98;
          }
          v26 = v25 - 28;
          if ( !v26 )
          {
            started = TxfFsctlTransactionActive(a1, *(_QWORD *)v39, v13, v8, &v44);
            goto LABEL_98;
          }
          v27 = v26 - 84;
          if ( !v27 )
          {
            started = TxfFsctlListTransLockedFiles(a1, v39[0], v45, v11, v13, (__int64)v8, (__int64)&v44);
            goto LABEL_98;
          }
          if ( v27 == 4 )
          {
            started = TxfFsctlListTransactions(v15, v39[0], v13, (_DWORD)v8, (__int64)&v44);
LABEL_98:
            v5 = started;
            goto LABEL_102;
          }
LABEL_79:
          v5 = -1073741808;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_102;
          v36 = 2687694;
          goto LABEL_101;
        }
LABEL_69:
        started = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v7 + 48), v13, v8, &v44);
        goto LABEL_98;
      }
    }
    started = TxfFsctlWriteBackupInformation(a1);
    goto LABEL_98;
  }
  v5 = -1073741670;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2687394);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v6 = 2687395;
    goto LABEL_6;
  }
  return v5;
}
