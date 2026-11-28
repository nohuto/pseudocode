/*
 * XREFs of NtfsTryOpenFcb @ 0x1C008D988
 * Callers:
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, _QWORD *a4, ...)
{
  _QWORD *v4; // r15
  char v8; // di
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int16 v11; // ax
  __int16 v12; // cx
  char v13; // di
  _DWORD *Fcb; // rsi
  char v15; // di
  int v16; // eax
  char v17; // al
  char v18; // r15
  char v19; // r15
  __int16 v20; // cx
  int v21; // r8d
  int v22; // eax
  char v23; // di
  char v25[4]; // [rsp+40h] [rbp-78h] BYREF
  char v26; // [rsp+44h] [rbp-74h]
  NTSTATUS v27; // [rsp+48h] [rbp-70h]
  bool v28; // [rsp+4Ch] [rbp-6Ch]
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  PVOID v30; // [rsp+58h] [rbp-60h] BYREF
  _DWORD *v31; // [rsp+60h] [rbp-58h]
  int v32; // [rsp+68h] [rbp-50h]
  _BYTE v33[4]; // [rsp+6Ch] [rbp-4Ch] BYREF
  int v34; // [rsp+70h] [rbp-48h]
  __int16 v35; // [rsp+7Eh] [rbp-3Ah]
  __int64 v37; // [rsp+E0h] [rbp+28h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v37 = va_arg(va1, _QWORD);
  v4 = a4;
  v27 = 0;
  Bcb = 0LL;
  v31 = 0LL;
  v25[0] = 1;
  v8 = 2;
  v26 = 2;
  *a4 = 0LL;
  v9 = v37 & 0xFFFFFFFFFFFFLL;
  if ( (v37 & 0xFFFFFFFFFFF0LL) != 0 || v9 == 5 || (a3 & 0x21) == 1 )
  {
    v10 = v9 << *(_DWORD *)(a2 + 476);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
    while ( 1 )
    {
      if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 674139);
        v27 = -1073741807;
        goto LABEL_27;
      }
      NtfsReadMftRecord(a1, a2, (int)va, 0, 0, &Bcb, &v30);
      v19 = *((_BYTE *)v30 + 22) & 1;
      if ( !v19 && (a3 & 0x10) == 0 )
        goto LABEL_25;
      if ( v19 )
      {
        if ( ((*((_BYTE *)v30 + 22) & 4) == 0 || (a3 & 1) != 0)
          && !*((_QWORD *)v30 + 4)
          && *(_DWORD *)v30 == FileSignature )
        {
          goto LABEL_5;
        }
LABEL_25:
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_26:
          v27 = -1073741275;
          v4 = a4;
LABEL_27:
          v15 = v26;
          Fcb = v31;
          goto LABEL_84;
        }
        v21 = 674166;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741275, v21);
        goto LABEL_26;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 96LL)
                                                        + 64LL)) )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
      v26 = v8 & 0xFD;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48));
      v8 = v8 & 0xFD | 2;
      v26 = v8;
      v4 = a4;
    }
    if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674201);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674201LL);
    }
LABEL_5:
    v34 = a3 & 4;
    v11 = v35;
    if ( (a3 & 4) != 0 )
      v11 = HIWORD(v37);
    v35 = v11;
    v12 = *((_WORD *)v30 + 8);
    HIWORD(v37) = v12;
    if ( !v19 && !v12 )
      HIWORD(v37) = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    v13 = v8 | 1;
    v26 = v13;
    v32 = a3 & 0x10;
    Fcb = (_DWORD *)NtfsCreateFcb(a1, a2, 0, v37, (v32 != 0 ? 16 : 4) | 2u, (__int64)v33);
    v31 = Fcb;
    v28 = (a3 & 0x10) == 0;
    if ( (v33[0] & 2) != 0 && v28 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_26;
      v21 = 674260;
      goto LABEL_83;
    }
    if ( !v19 )
    {
      v22 = Fcb[1];
      if ( (v22 & 0x2000000) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x8000000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674281);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674281LL);
      }
      Fcb[1] = v22 | 0x2000001;
      Fcb[4] |= 0x10u;
    }
    ++Fcb[7];
    v26 = v13 | 4;
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    v15 = v13 & 0xF8 | 4;
    v26 = v15;
    NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 0);
    v25[0] = 0;
    v16 = Fcb[1];
    v17 = (v16 & 8) == 0 && (v16 & 1) == 0;
    NtfsReadMftRecord(a1, a2, (int)va, 0, v17, &Bcb, &v30);
    if ( v32 && v19 && (Fcb[1] & 0x2000001) == 1 )
    {
      v15 |= 8u;
      v26 = v15;
    }
    v18 = *((_BYTE *)v30 + 22) & 1;
    if ( (v15 & 8) != 0
      || !v18 && !v32
      || (Fcb[1] & 1) != 0 && v28
      || v18 && (*((_QWORD *)v30 + 4) || (v20 = *((_WORD *)v30 + 8), v20 != HIWORD(v37)) || v34 && v20 != v35) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
      --Fcb[7];
      v23 = v15 & 0xFB;
      v26 = v23;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
      NtfsTeardownStructures(a1, (_DWORD)Fcb, 0, 0, (__int64)v25);
      if ( !v25[0] )
      {
        NtfsReleaseFcb(a1, (__int64)Fcb);
        v25[0] = 1;
      }
      if ( (a3 & 8) == 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        if ( (_BYTE)NtfsStatusDebugFlags && v27 )
          NtfsStatusTraceAndDebugInternal(a1, v27, 674440);
        NtfsExtendedCompleteRequestInternal(a1, 0LL, v27, 0, v27 >= 0);
        v23 = v26;
      }
      if ( (v23 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x8000000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674446);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674446LL);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_26;
      v21 = 674449;
      goto LABEL_83;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (Fcb[1] & 9) == 0 && v18 )
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v4 = a4;
    *a4 = Fcb;
    v25[0] = 1;
LABEL_84:
    if ( !*v4 && (v15 & 4) != 0 )
    {
      if ( (v15 & 1) == 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
        v15 |= 1u;
      }
      --Fcb[7];
    }
    if ( (v15 & 1) != 0 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (v15 & 2) != 0 )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    if ( !v25[0] )
      NtfsReleaseFcb(a1, (__int64)Fcb);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v27 )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 674522);
    }
    return (unsigned int)v27;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741275, 674113);
    return 3221226021LL;
  }
}
