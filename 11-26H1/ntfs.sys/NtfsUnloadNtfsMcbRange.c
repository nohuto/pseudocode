/*
 * XREFs of NtfsUnloadNtfsMcbRange
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsProcessException
 *     NtfsReallocateRange
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppiiq_EtwWriteTransfer
 *     NtfsCollapseRanges
 *     NtfsUnloadMcbEntry
 *     SetFlagInterlocked
 */

int __fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v8; // rax
  char v9; // cl
  __int64 v10; // r13
  unsigned int v11; // ecx
  int v12; // r11d
  int v13; // r10d
  unsigned int v14; // edx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r12
  __int64 v19; // r9
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // r14d
  __int64 v23; // rax
  unsigned __int8 v24; // al
  __int64 v25; // rcx
  unsigned int i; // esi
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx

  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiiq_EtwWriteTransfer((__int64)a1, a2, *a1, a1, a2, a3, a4);
  }
  v8 = (__int64)(a1 + 4);
  v9 = a5;
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
    v8 = (__int64)(a1 + 4);
    v9 = 0;
  }
  if ( a2 < 0 || a3 < a2 )
  {
    if ( !v9 )
    {
      LODWORD(v8) = ExReleaseAutoExpandPushLockExclusive(v8, 0LL);
    }
    return v8;
  }
  if ( (*(_DWORD *)(*a1 + 512LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(*a1 + 200LL), 0x10000u);
  }
  v10 = 0LL;
  v11 = 0;
  v12 = *((_DWORD *)a1 + 3);
  v13 = v12 - 1;
  v14 = v12 - 1;
  v15 = a1[3];
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = v16;
      v18 = 32LL * v16;
      v19 = *(_QWORD *)(v18 + v15);
      if ( v19 <= a2 || !v16 )
      {
        break;
      }
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v18 + v15 + 8) >= a2 || v16 == v13 )
    {
      break;
    }
    v11 = v16 + 1;
  }
  v20 = 0;
  v21 = v12 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v22 = (v21 + v20) >> 1;
      v23 = 32LL * v22;
      if ( *(_QWORD *)(v23 + v15) <= a3 || !v22 )
      {
        break;
      }
      v21 = v22 - 1;
    }
    if ( *(_QWORD *)(v23 + v15 + 8) >= a3 || v22 == v13 )
    {
      break;
    }
    v20 = v22 + 1;
  }
  if ( *((_WORD *)a1 + 4) == 1 )
  {
    if ( v17 || v12 != 1 )
    {
      v24 = a4;
      if ( !a4 || a2 == v19 )
      {
LABEL_28:
        for ( i = v17; i <= v22; ++i )
        {
          NtfsUnloadMcbEntry((__int64)a1, i);
        }
        if ( v17 && !*(_QWORD *)(32LL * (v17 - 1) + a1[3] + 16) )
        {
          --v17;
        }
        if ( v22 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v22 + 1) + a1[3] + 16) )
        {
          ++v22;
        }
        if ( v17 < v22 )
        {
          NtfsCollapseRanges((__int64)a1, v17, v22);
        }
        goto LABEL_46;
      }
    }
    else
    {
      v24 = a4;
    }
    if ( v24 )
    {
      v10 = a2;
    }
    v25 = *(_QWORD *)(v18 + v15 + 16);
    if ( v25 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v25 + 40), v10 - v19);
    }
    *(_QWORD *)(a1[3] + v18 + 8) = v10 - 1;
    ++v17;
    goto LABEL_28;
  }
  v27 = *(_QWORD *)(v15 + 16);
  if ( v27 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v27 + 40), a2);
  }
  *(_QWORD *)(a1[3] + 8LL) = a2 - 1;
LABEL_46:
  LODWORD(v28) = *((_DWORD *)a1 + 3);
  v29 = a1[3];
  while ( 1 )
  {
    v28 = (unsigned int)(v28 - 1);
    if ( *(_QWORD *)(32LL * (unsigned int)v28 + v29 + 16) )
    {
      break;
    }
    if ( !(_DWORD)v28 )
    {
      *(_QWORD *)(v29 + 8) = -1LL;
      break;
    }
  }
  LODWORD(v8) = v28 + 1;
  *((_DWORD *)a1 + 3) = v28 + 1;
  if ( !a5 )
  {
    LODWORD(v8) = ExReleaseAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    LODWORD(v8) = McTemplateU0p_EtwWriteTransfer(v28, &mcbsup_c1883, (__int64)a1);
  }
  return v8;
}
