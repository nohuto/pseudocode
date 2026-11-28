/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x14000A450
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsUnloadMcbEntry @ 0x14000A75C (NtfsUnloadMcbEntry.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsCollapseRanges @ 0x1400411C8 (NtfsCollapseRanges.c)
 *     McTemplateU0ppiiq_EtwWriteTransfer @ 0x14004AA6C (McTemplateU0ppiiq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsUnloadNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 result; // rax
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
  char v24; // al
  __int64 v25; // rcx
  unsigned int i; // esi
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx

  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    McTemplateU0ppiiq_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
  result = a1 + 32;
  v9 = a5;
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    result = a1 + 32;
    v9 = 0;
  }
  if ( a2 < 0 || a3 < a2 )
  {
    if ( !v9 )
      return ExReleaseAutoExpandPushLockExclusive(result, 0LL);
    return result;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
    SetFlagInterlocked(*(_QWORD *)a1 + 200LL, 0x10000LL);
  v10 = 0LL;
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 12);
  v13 = v12 - 1;
  v14 = v12 - 1;
  v15 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = v16;
      v18 = 32LL * v16;
      v19 = *(_QWORD *)(v18 + v15);
      if ( v19 <= a2 || !v16 )
        break;
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v18 + v15 + 8) >= a2 || v16 == v13 )
      break;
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
        break;
      v21 = v22 - 1;
    }
    if ( *(_QWORD *)(v23 + v15 + 8) >= a3 || v22 == v13 )
      break;
    v20 = v22 + 1;
  }
  if ( *(_WORD *)(a1 + 8) == 1 )
  {
    if ( v17 || v12 != 1 )
    {
      v24 = a4;
      if ( !a4 || a2 == v19 )
      {
LABEL_28:
        for ( i = v17; i <= v22; ++i )
          NtfsUnloadMcbEntry(a1, i);
        if ( v17 && !*(_QWORD *)(32LL * (v17 - 1) + *(_QWORD *)(a1 + 24) + 16) )
          --v17;
        if ( v22 != *(_DWORD *)(a1 + 12) - 1 && !*(_QWORD *)(32LL * (v22 + 1) + *(_QWORD *)(a1 + 24) + 16) )
          ++v22;
        if ( v17 < v22 )
          NtfsCollapseRanges(a1, v17, v22);
        goto LABEL_46;
      }
    }
    else
    {
      v24 = a4;
    }
    if ( v24 )
      v10 = a2;
    v25 = *(_QWORD *)(v18 + v15 + 16);
    if ( v25 )
      FsRtlTruncateBaseMcb((PBASE_MCB)(v25 + 40), v10 - v19);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v18 + 8) = v10 - 1;
    ++v17;
    goto LABEL_28;
  }
  v27 = *(_QWORD *)(v15 + 16);
  if ( v27 )
    FsRtlTruncateBaseMcb((PBASE_MCB)(v27 + 40), a2);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = a2 - 1;
LABEL_46:
  LODWORD(v28) = *(_DWORD *)(a1 + 12);
  v29 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    v28 = (unsigned int)(v28 - 1);
    if ( *(_QWORD *)(32LL * (unsigned int)v28 + v29 + 16) )
      break;
    if ( !(_DWORD)v28 )
    {
      *(_QWORD *)(v29 + 8) = -1LL;
      break;
    }
  }
  result = (unsigned int)(v28 + 1);
  *(_DWORD *)(a1 + 12) = result;
  if ( !a5 )
    result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v28, &mcbsup_c1883, a1);
  return result;
}
