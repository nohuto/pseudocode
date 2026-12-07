/*
 * XREFs of TxfMakeRmLive
 * Callers:
 *     TxfFsctlRollforwardUndo
 *     TxfInitializeVolume
 *     TxfStartRm
 * Callees:
 *     LfsFlushToLsn
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetCcFileSizes
 *     NtfsWriteFileSizes
 *     TxfHardErrorFcn
 *     TxfReadTopsMetadataStream
 *     TxfScanForHighestTxfFileId
 *     TxfSetupImplicitTransaction
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfMakeRmLive(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  signed __int64 *v6; // r12
  __int64 v7; // r13
  SIZE_T v8; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v10; // rax
  void *v11; // r8
  unsigned __int64 v12; // rdx
  PVOID v13; // rax
  signed __int64 v14; // rcx
  signed __int64 v15; // r8
  signed __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  signed __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // r9
  int v28; // [rsp+20h] [rbp-D8h]
  __int64 v29; // [rsp+20h] [rbp-D8h]
  int v30; // [rsp+28h] [rbp-D0h]
  int v31; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  NtfsAcquireScbPagingResourceExclusive((__int64)a1, v5, 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 4);
  v6 = (signed __int64 *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      (__int64)a1,
      *(_FILE_OBJECT **)(v5 + 280),
      (_CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    v7 = ((*v6 + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v8);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v7 >> 5;
    if ( !v12 )
    {
      goto LABEL_8;
    }
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1;
      if ( !--v12 )
      {
        goto LABEL_8;
      }
      v11 = v10 + 1;
    }
    memset(v11, 0xFFu, 8 * (v12 >> 1));
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    if ( (v12 & 1) != 0 )
    {
      *((_DWORD *)v11 + v12 - 1) = -1;
    }
LABEL_8:
    v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    *(_QWORD *)(v4 + 64) = v13;
    memset(v13, 0, v8);
    *(_DWORD *)(v4 + 20) = v7;
    *(_DWORD *)(v4 + 24) = v7;
    *(_DWORD *)(v4 + 40) = v7;
    *(_DWORD *)(v4 + 56) = v7;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) == 0 )
    {
      goto LABEL_22;
    }
    v14 = *v6;
    if ( *(_QWORD *)(v5 + 32) >= *v6 )
    {
      goto LABEL_22;
    }
    if ( v14 >= *(_QWORD *)(v5 + 464) )
    {
      v14 = *(_QWORD *)(v5 + 464);
    }
    if ( v14 <= *(_QWORD *)(v5 + 40) )
    {
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(v5 + 464);
      if ( v15 < v14 )
      {
LABEL_20:
        *(_QWORD *)(v5 + 464) = v14;
        goto LABEL_21;
      }
      if ( *(_QWORD *)(v5 + 40) > v14 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v16 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v16 < v15 )
          {
            *(_QWORD *)(v5 + 464) = v16;
          }
          goto LABEL_21;
        }
        goto LABEL_20;
      }
    }
LABEL_21:
    *(_QWORD *)(v5 + 40) = v14;
LABEL_22:
    *(_QWORD *)(v5 + 32) = *v6;
    NtfsWriteFileSizes((__int64)a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 280), v5, (_CC_FILE_SIZES *)(v5 + 24));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    (_DWORD *)(a2 + 584),
    0LL,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 96) + 184LL),
    v17,
    v18,
    v28,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (int *)(a2 + 584));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
  NtfsReleaseVcb((__int64)a1, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache((__int64)a1);
  do
  {
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  }
  while ( v19 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.Internal,
                   v19) );
  LfsFlushToLsn(*(_QWORD *)(a1[13] + 232LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v20 = TxfSetupImplicitTransaction(a2);
  v21 = v20;
  v22 = a2;
  v23 = (__int64)a1;
  if ( v20 >= 0 )
  {
    v20 = TxfScanForHighestTxfFileId(a1, a2);
    v21 = v20;
    v23 = (__int64)a1;
    if ( v20 >= 0 )
    {
      *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), *(_QWORD *)(a2 + 288), 0);
      TxfReadTopsMetadataStream(
        (__int64)a1,
        *(_QWORD *)(a2 + 288),
        v25,
        v26,
        v29,
        v30,
        v31,
        plsn1,
        0LL,
        (_QWORD *)(a2 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
      *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
      *(_QWORD *)(a2 + 8984) = 0LL;
      *(_OWORD *)(a2 + 8992) = 0LL;
      *(_OWORD *)(a2 + 9008) = 0LL;
      *(_OWORD *)(a2 + 9024) = 0LL;
      *(_DWORD *)(a2 + 9040) = 0;
      return v21;
    }
    v24 = 2650733;
    v22 = a2;
  }
  else
  {
    v24 = 2650724;
  }
  TxfHardErrorFcn(v23, v22, v20, v24);
  return v21;
}
