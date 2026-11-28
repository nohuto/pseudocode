/*
 * XREFs of TxfFlushUndoPriorToDiskWrite @ 0x1401BB724
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryEnterFlushSyncRegion @ 0x14002B86C (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x14002FE7C (TxfLeaveFlushSyncRegion.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 */

void __fastcall TxfFlushUndoPriorToDiskWrite(_DWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // r12
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // r13
  int v13; // r12d
  ULONG i; // eax
  const CLFS_LSN *v15; // rax
  const CLFS_LSN *v16; // r15
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  CLFS_LSN v19; // rbx
  ULONGLONG v20; // rax
  BOOLEAN v21; // r12
  __int64 j; // rcx
  __int64 v23; // rdx
  __int64 k; // rdx
  NTSTATUS Status; // ecx
  NTSTATUS v26; // eax
  NTSTATUS v27; // ecx
  NTSTATUS v28; // eax
  __int64 v29; // rbx
  _QWORD *v30; // rdi
  BOOLEAN v31; // [rsp+40h] [rbp-F8h]
  int NextFlag; // [rsp+50h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-E0h] BYREF
  ULONG DeleteCount; // [rsp+68h] [rbp-D0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+88h] [rbp-B0h]
  __int64 v39; // [rsp+90h] [rbp-A8h]
  int v40; // [rsp+98h] [rbp-A0h]
  PVOID RestartKey; // [rsp+A0h] [rbp-98h] BYREF
  PVOID v42[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int128 MatchData; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-70h]
  __int128 v45; // [rsp+D8h] [rbp-60h]
  int v46; // [rsp+E8h] [rbp-50h]

  v42[1] = a1;
  v7 = *(_QWORD *)(a2 + 24);
  MatchData = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  FileOffset.QuadPart = 0LL;
  DeleteCount = 0;
  IoStatus = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  RestartKey = 0LL;
  Bcb = 0LL;
  v42[0] = 0LL;
  v31 = 0;
  v8 = 0LL;
  v37 = 0LL;
  v9 = TxfCurrentWritableVersion(*(_QWORD *)(v7 + 528), 0, 1);
  v11 = v9;
  v39 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 8) & 1) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 320LL);
    v38 = v12;
    v8 = (__int64 *)(v12 + 280);
    v37 = v12 + 280;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL), *(_QWORD *)(v12 + 360));
    if ( *(_BYTE *)(v7 + 460) )
    {
      v17 = a3;
      v18 = -*(_DWORD *)(v7 + 452);
      a3 &= v18;
      a4 = (v18 & (v17 + *(_DWORD *)(v7 + 452) - 1 + a4)) - a3;
    }
    *(_QWORD *)&MatchData = a3 >> 12;
    DWORD2(v44) = (a4 + 4095) >> 12;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
    v13 = -1;
    for ( i = 0; ; i = 1 )
    {
      v15 = (const CLFS_LSN *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v11 + 152),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                &MatchData,
                                i,
                                &RestartKey,
                                &DeleteCount,
                                &MatchData);
      v16 = v15;
      if ( !v15 )
        break;
      if ( !ClfsLsnInvalid(v15 + 2) )
      {
        v19 = v16[2];
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        v20 = v16[1].ullOffset >> 4;
        NextFlag = v20;
        if ( (_DWORD)v20 != v13 )
        {
          FileOffset.QuadPart = (unsigned int)((_DWORD)v20 << 16);
          v21 = v31;
          if ( !v31 && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v8 + 16)) )
          {
            v21 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v8);
            v31 = v21;
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              v23 = *(_QWORD *)&a1[2 * j + 12];
              if ( !v23 || v23 == *(_QWORD *)(*v8 + 184) )
              {
                *(_QWORD *)&a1[2 * (unsigned int)j + 12] = *(_QWORD *)(*v8 + 184);
                break;
              }
            }
          }
          CcPinRead(*(PFILE_OBJECT *)(*v8 + 280), &FileOffset, 0x10000u, 5u, &Bcb, v42);
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v8 + 288) + 16LL), &FileOffset, 0x10000u, &IoStatus);
          CcUnpinData(Bcb);
          Bcb = 0LL;
          if ( v21 )
          {
            if ( a1 )
            {
              for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
              {
                if ( *(_QWORD *)&a1[2 * k + 12] == *(_QWORD *)(*v8 + 184) )
                  *(_QWORD *)&a1[2 * k + 12] = 0LL;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*v8 + 16));
            v31 = 0;
          }
          if ( IoStatus.Status < 0 )
          {
            a1[6] = IoStatus.Status;
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != -1073741608
              && IoStatus.Status != -1073741802
              && IoStatus.Status != -1073741807
              && (unsigned int)(IoStatus.Status + 2147483643) > 1
              && IoStatus.Status != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x340D74u);
              Status = IoStatus.Status;
            }
            v26 = FsRtlNormalizeNtstatus(Status, -1073741591);
            ExRaiseStatus(v26);
          }
          v40 = NextFlag;
          v13 = NextFlag;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 64LL) + 4LL) & 0x1000) == 0
          && TxfTryEnterFlushSyncRegion(v12) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v12, (CLFS_LSN)v19.ullOffset);
          TxfLeaveFlushSyncRegion(v12);
        }
        if ( IoStatus.Status < 0 )
        {
          a1[6] = IoStatus.Status;
          v27 = IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != -1073741608
            && IoStatus.Status != -1073741802
            && IoStatus.Status != -1073741807
            && (unsigned int)(IoStatus.Status + 2147483643) > 1
            && IoStatus.Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x340D92u);
            v27 = IoStatus.Status;
          }
          v28 = FsRtlNormalizeNtstatus(v27, -1073741591);
          ExRaiseStatus(v28);
        }
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        BYTE6(v16[3].ullOffset) |= 0x20u;
        v16[2] = CLFS_LSN_INVALID_EXT;
      }
      DWORD2(v44) += MatchData - v16->offset.idxRecord;
      *(CLFS_LSN *)&MatchData = *v16;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
  }
  v29 = 2LL;
  if ( v31 )
  {
    if ( a1 )
    {
      v30 = a1 + 12;
      do
      {
        if ( *v30 == *(_QWORD *)(*v8 + 184) )
          *v30 = 0LL;
        ++v30;
        --v29;
      }
      while ( v29 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v8 + 16));
  }
  if ( v11 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v10, 0);
}
