/*
 * XREFs of TxfScavengeTxfIds @ 0x1C0127294
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0127000 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0127EE0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01C5ADC (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  ULONG_PTR v3; // rax
  unsigned int v4; // eax
  NTSTATUS v5; // esi
  unsigned int v6; // edx
  char v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rax
  char v19; // al
  int v20; // [rsp+20h] [rbp-488h]
  int v21; // [rsp+28h] [rbp-480h]
  char v22; // [rsp+90h] [rbp-418h]
  char v23; // [rsp+91h] [rbp-417h]
  char v24; // [rsp+92h] [rbp-416h]
  char v25; // [rsp+93h] [rbp-415h]
  NTSTATUS v26; // [rsp+94h] [rbp-414h]
  char v27; // [rsp+98h] [rbp-410h]
  char FileInformation[7]; // [rsp+99h] [rbp-40Fh] BYREF
  HANDLE Handle[3]; // [rsp+A0h] [rbp-408h] BYREF
  __int64 v30[2]; // [rsp+B8h] [rbp-3F0h] BYREF
  int v31; // [rsp+C8h] [rbp-3E0h]
  CLFS_LSN plsn2; // [rsp+D0h] [rbp-3D8h] BYREF
  PFILE_OBJECT FileObject[4]; // [rsp+D8h] [rbp-3D0h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-3B0h]
  _BYTE v35[48]; // [rsp+100h] [rbp-3A8h] BYREF
  int v36; // [rsp+130h] [rbp-378h] BYREF
  int v37; // [rsp+134h] [rbp-374h]
  int v38; // [rsp+138h] [rbp-370h]
  __int64 v39; // [rsp+198h] [rbp-310h]
  int v40; // [rsp+2BCh] [rbp-1ECh]
  unsigned __int8 v41; // [rsp+3A0h] [rbp-108h]
  _BYTE v42[46]; // [rsp+3A2h] [rbp-106h] BYREF
  __int64 v43[20]; // [rsp+3D0h] [rbp-D8h] BYREF

  Handle[2] = (HANDLE)a1;
  v26 = 0;
  Handle[0] = 0LL;
  memset(v35, 0, 40);
  v30[1] = (__int64)&v36;
  plsn2.ullOffset = CLFS_LSN_NULL_EXT;
  v25 = 0;
  v23 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v36);
  NtfsSetIrpContextVcb((__int64)&v36, *(_QWORD *)(a1 + 16));
  v3 = NtfsInitializeTopLevelIrp((__int64)v35, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v36, v3);
  v38 |= 0x10001u;
  v40 |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v22 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v23 = 1;
    v5 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v25 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v22 = 0;
    TxfEnumerateTxfDir((int)&v36, *(_QWORD *)(a1 + 80), (__int64)v43, (__int64)v30);
    v4 = v30[0];
    if ( LODWORD(v30[0]) )
    {
      v6 = 0;
      v31 = 0;
      v5 = 0;
      while ( v6 < v4 )
      {
        v7 = *(_BYTE *)(a1 + 624);
        if ( !v7 && v43[v6] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_74;
        }
        v8 = &v43[v6];
        v9 = *(_QWORD *)(a1 + 616);
        if ( *v8 >= v9 && v7 )
        {
          *(_QWORD *)(a1 + 608) = v9 + 1;
          v23 = 1;
          goto LABEL_74;
        }
        v41 = TxfConvertTxfFileIdToMungedName(v8, v42);
        v5 = TxfOpenByNameInTxfSubdir(
               (unsigned int)&v36,
               a1,
               (unsigned int)v42,
               v41,
               v20,
               v21,
               (__int64)Handle,
               (__int64)FileObject);
        v26 = v5;
        if ( (v40 & 0x800000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2654536);
          v5 = -1072103419;
          v26 = -1072103419;
        }
        if ( v5 )
        {
          v10 = (unsigned int)(v5 + 1073741772);
          if ( (unsigned int)v10 > 0x22 || (v11 = 0x400000041LL, !_bittest64(&v11, v10)) )
          {
            if ( v5 == -1073741801
              || (v12 = (unsigned int)(v5 + 1073741697), (unsigned int)v12 <= 0x22)
              && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v5 == -1072037845
                   || v5 == -1073741202
                   || v5 == -1073741435
                   || v5 == -1073741496
                   || (v14 = (unsigned int)(v5 + 1073741667), (unsigned int)v14 <= 0x23)
                   && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                   || (unsigned int)(v5 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v5 + 1073741811))
                   || v5 == -2147483626
                   || v5 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)&v36, v26, 2654567);
            NtfsRaiseStatusInternal((__int64)&v36, v26, 0, 0, 2654567LL);
          }
        }
        else
        {
          v34 = *((_QWORD *)FileObject[0] + 3);
          v17 = *(_QWORD *)(v34 + 168);
          FileObject[3] = (PFILE_OBJECT)v17;
          v18 = *(_QWORD *)(v17 + 296);
          if ( v18 && *(_QWORD *)(v18 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)&v36);
            v37 |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            v37 &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)&v36, *(_QWORD *)(v17 + 88), 0);
            v27 = 1;
            NtfsAcquireSharedFcb((__int64)&v36, v17, 0LL, 0);
            v19 = 1;
            v24 = 1;
            if ( *(_WORD *)(v17 + 172) == 1 && *(_DWORD *)(v17 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v17 + 216), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v17 + 232), &plsn2) )
              {
                NtfsReleaseFcb((__int64)&v36, v17);
                v24 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2176LL));
                v27 = 0;
                NtfsPurgeFileRecordCache((__int64)&v36);
                v37 |= 0x200u;
                v5 = IoSetInformation(FileObject[0], FileDispositionInformation, 1u, FileInformation);
                v26 = v5;
                v37 &= ~0x200u;
                if ( v5 == -1073741535 )
                {
                  v23 = 1;
                }
                else if ( v5 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)&v36, v5, 2654649);
                  NtfsRaiseStatusInternal((__int64)&v36, v5, 0, 0, 2654649LL);
                }
              }
              v19 = v24;
            }
            if ( v19 )
              NtfsReleaseFcb((__int64)&v36, v17);
            if ( v27 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2176LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)&v36);
              v37 |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              v37 &= ~0x200u;
            }
            if ( v23 )
              goto LABEL_74;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v6 = ++v31;
        v4 = v30[0];
      }
      *(_QWORD *)(a1 + 608) = v43[v4 - 1] + 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v23 = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 624) = 1;
        *(_QWORD *)(a1 + 608) = 0LL;
      }
      v5 = 0;
    }
  }
LABEL_74:
  if ( v25 )
  {
    if ( !v22 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v22 = 1;
    }
    if ( (v40 & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v5 = v26;
    }
  }
  if ( v22 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v5 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)&v36);
      NtfsAcquireExclusiveScbEx((__int64)&v36, *(_QWORD *)(a1 + 288));
      TxfUpdateTopsMetadataStream(
        (__int64)&v36,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)&v36);
      *(_DWORD *)(v39 + 16) = 0;
    }
    while ( v5 == -1073741432 || v5 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v38 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v36, 1LL);
  return v23;
}
