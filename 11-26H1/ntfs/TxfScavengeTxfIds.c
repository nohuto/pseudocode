/*
 * XREFs of TxfScavengeTxfIds @ 0x14027BE90
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfEnumerateTxfDir @ 0x1401143F0 (TxfEnumerateTxfDir.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401EFF8C (TxfOpenByNameInTxfSubdir.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  unsigned int v2; // ebx
  char v3; // r15
  ULONG_PTR v4; // rax
  char v5; // cl
  __int64 v6; // r9
  unsigned int v7; // ecx
  unsigned int v8; // eax
  char v9; // dl
  __int64 *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r12
  __int64 v20; // rax
  char v21; // al
  __int64 v23; // [rsp+20h] [rbp-4C8h]
  __int64 v24; // [rsp+28h] [rbp-4C0h]
  char v25; // [rsp+92h] [rbp-456h]
  char v26; // [rsp+93h] [rbp-455h]
  char v27; // [rsp+94h] [rbp-454h]
  char v28; // [rsp+95h] [rbp-453h]
  char FileInformation[2]; // [rsp+96h] [rbp-452h] BYREF
  int v30; // [rsp+98h] [rbp-450h]
  HANDLE Handle; // [rsp+A0h] [rbp-448h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp-440h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-438h]
  int v34; // [rsp+B8h] [rbp-430h]
  int *v35; // [rsp+C0h] [rbp-428h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-420h] BYREF
  int *v37; // [rsp+D0h] [rbp-418h] BYREF
  CLFS_LSN plsn2; // [rsp+D8h] [rbp-410h] BYREF
  _OWORD v39[2]; // [rsp+E0h] [rbp-408h] BYREF
  __int64 v40; // [rsp+100h] [rbp-3E8h]
  int v41[192]; // [rsp+110h] [rbp-3D8h] BYREF
  _QWORD v42[20]; // [rsp+410h] [rbp-D8h] BYREF

  v33 = a1;
  v2 = 0;
  v30 = 0;
  v32 = 0;
  Handle = 0LL;
  memset(&v41[164], 0, 0x64uLL);
  FileObject = 0LL;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  v35 = v41;
  v27 = 0;
  v3 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  v37 = v41;
  memset(v41, 0, 0x290uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v37) )
    *((_WORD *)v37 + 1) = 656;
  NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(a1 + 16));
  v4 = NtfsInitializeTopLevelIrp((__int64)v39, 3, *(__int64 *)&v41[26]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v41, v4);
  v41[3] |= 0x10001u;
  v41[109] |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v5 = 1;
  v26 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v3 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v27 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v26 = 0;
    TxfEnumerateTxfDir((__int64)v41, *(_QWORD *)(a1 + 80), a1 + 608, v6, (__int64)v42, &v32);
    v7 = v32;
    if ( v32 )
    {
      v8 = 0;
      v34 = 0;
      while ( v8 < v7 )
      {
        v9 = *(_BYTE *)(a1 + 624);
        if ( !v9 && v42[v8] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_87;
        }
        v10 = &v42[v8];
        v11 = *(_QWORD *)(a1 + 616);
        if ( *v10 >= v11 && v9 )
        {
          *(_QWORD *)(a1 + 608) = v11 + 1;
          v3 = 1;
          goto LABEL_87;
        }
        LOBYTE(v41[180]) = TxfConvertTxfFileIdToMungedName(v10, (__int64)&v41[180] + 2);
        v2 = TxfOpenByNameInTxfSubdir(
               (__int64)v41,
               a1,
               (WCHAR *)&v41[180] + 1,
               LOBYTE(v41[180]),
               v23,
               v24,
               &Handle,
               (PVOID *)&FileObject);
        v30 = v2;
        if ( (v41[109] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x28828Bu);
          v2 = -1072103419;
          v30 = -1072103419;
        }
        if ( v2 )
        {
          v12 = v2 + 1073741772;
          if ( (unsigned int)v12 > 0x22 || (v13 = 0x400000041LL, !_bittest64(&v13, v12)) )
          {
            if ( v2 == -1073741801
              || (v14 = v2 + 1073741697, (unsigned int)v14 <= 0x22) && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v2 == -1072037845
                   || v2 == -1073741202
                   || v2 == -1073741435
                   || v2 == -1073741496
                   || (v16 = v2 + 1073741667, (unsigned int)v16 <= 0x23) && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                   || v2 + 1073741811 <= 0x15 && (v18 = 2097219, _bittest(&v18, v2 + 1073741811))
                   || v2 == -2147483626
                   || v2 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && (((v2 - 294) & 0xFFFFFFFA) != 0 || v2 == 295)
              && v2 < 0xFFFFFFED
              && v2 != -1073741608
              && v2 != -1073741802
              && v2 != -1073741807
              && v2 + 2147483643 > 1
              && v2 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v41, v2, 0x2882AAu);
            }
            NtfsRaiseStatusInternal((__int64)v41, v2, 0LL, 0LL, 2654890LL);
          }
        }
        else
        {
          v19 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 184LL);
          v20 = *(_QWORD *)(v19 + 328);
          if ( v20 && *(_QWORD *)(v20 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v41);
            v41[1] |= 0x200u;
            ZwClose(Handle);
            Handle = 0LL;
            v41[1] &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v41, *(_QWORD *)(v19 + 96), 0);
            v28 = 1;
            NtfsAcquireSharedFcb((__int64)v41, v19, 0LL, 0);
            v21 = 1;
            v25 = 1;
            if ( *(_WORD *)(v19 + 188) == 1 && *(_DWORD *)(v19 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 240), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v19 + 256), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v41, v19, 0);
                v25 = 0;
                NtfsReleaseVcb((__int64)v41, *(_QWORD *)(v19 + 96));
                v28 = 0;
                NtfsPurgeFileRecordCache((__int64)v41);
                v41[1] |= 0x200u;
                v2 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v30 = v2;
                v41[1] &= ~0x200u;
                if ( v2 == -1073741535 )
                {
                  v3 = 1;
                }
                else if ( v2 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v2 - 294) & 0xFFFFFFFA) != 0 || v2 == 295)
                    && v2 < 0xFFFFFFED
                    && v2 != -1073741608
                    && v2 != -1073741802
                    && v2 != -1073741807
                    && v2 + 2147483643 > 1
                    && v2 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v41, v2, 0x2882FCu);
                  }
                  NtfsRaiseStatusInternal((__int64)v41, v2, 0LL, 0LL, 2654972LL);
                }
              }
              v21 = v25;
            }
            if ( v21 )
              NtfsReleaseFcbEx((__int64)v41, v19, 0);
            if ( v28 )
              NtfsReleaseVcb((__int64)v41, *(_QWORD *)(v19 + 96));
            if ( Handle )
            {
              NtfsPurgeFileRecordCache((__int64)v41);
              v41[1] |= 0x200u;
              ZwClose(Handle);
              Handle = 0LL;
              v41[1] &= ~0x200u;
            }
            if ( v3 )
              goto LABEL_87;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v8 = ++v34;
        v7 = v32;
      }
      *(_QWORD *)(a1 + 608) = v42[v7 - 1] + 1LL;
    }
    else if ( *(_BYTE *)(a1 + 624) )
    {
      *(_QWORD *)(a1 + 600) = 0LL;
      v3 = 1;
    }
    else
    {
      *(_BYTE *)(a1 + 624) = 1;
      *(_QWORD *)(a1 + 608) = 0LL;
    }
LABEL_87:
    v5 = 0;
  }
  if ( v27 )
  {
    if ( !v5 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v26 = 1;
    }
    if ( (v41[109] & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120)
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
    }
  }
  if ( v26 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v2 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v41);
      NtfsAcquireExclusiveScbEx((__int64)v41, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)v41,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (CLFS_LSN *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v41);
      *(_DWORD *)(*(_QWORD *)&v41[36] + 24LL) = 0;
    }
    while ( v2 == -1073741432 || v2 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v41[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v41, 1);
  return v3;
}
