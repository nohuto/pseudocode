/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1400BEE30
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x140284138 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     NtfsHasResourceWaiters @ 0x1400320A8 (NtfsHasResourceWaiters.c)
 *     NtfsHasPagingResourceWaiters @ 0x140036768 (NtfsHasPagingResourceWaiters.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x14003F3B4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400409D8 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x140042400 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     McTemplateU0pppid_EtwWriteTransfer @ 0x1400426CC (McTemplateU0pppid_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer @ 0x1400428BC (McTemplateU0pppidwiddidd_EtwWriteTransfer.c)
 *     McTemplateU0pppip_EtwWriteTransfer @ 0x140042D90 (McTemplateU0pppip_EtwWriteTransfer.c)
 *     McTemplateU0ppwwwd_EtwWriteTransfer @ 0x140042E48 (McTemplateU0ppwwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C01D4 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1950 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsTelemetryCompactFrs @ 0x1400F4F78 (NtfsTelemetryCompactFrs.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // rdi
  unsigned __int8 v6; // bl
  _OWORD *v7; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v9; // rax
  unsigned int v10; // r13d
  unsigned int v11; // r8d
  __int64 v12; // r8
  int v13; // r11d
  __int64 v14; // r10
  unsigned int v15; // eax
  char v16; // bl
  int v17; // eax
  LARGE_INTEGER v18; // rdx
  char v19; // al
  int v20; // r10d
  int v21; // r8d
  __int64 Scb; // rdx
  __int64 v23; // r9
  unsigned int v24; // edi
  int v25; // eax
  __int64 v26; // rdx
  size_t v27; // rcx
  unsigned __int16 v28; // ax
  void *v29; // rcx
  __int16 v30; // cx
  size_t v31; // r8
  __int64 v32; // r8
  unsigned __int16 v33; // di
  void *v34; // rcx
  size_t v35; // rax
  char v36; // al
  char v37; // al
  __int64 v38; // rcx
  __int64 v40; // [rsp+B8h] [rbp-1B8h]
  __int64 v41; // [rsp+C8h] [rbp-1A8h]
  size_t v42; // [rsp+D0h] [rbp-1A0h]
  int v43; // [rsp+128h] [rbp-148h] BYREF
  int v44; // [rsp+12Ch] [rbp-144h]
  unsigned int v45; // [rsp+130h] [rbp-140h]
  bool v46; // [rsp+134h] [rbp-13Ch]
  __int64 v47; // [rsp+138h] [rbp-138h]
  LARGE_INTEGER Interval; // [rsp+140h] [rbp-130h] BYREF
  unsigned int v49; // [rsp+148h] [rbp-128h]
  int updated; // [rsp+14Ch] [rbp-124h]
  int v51; // [rsp+150h] [rbp-120h]
  int v52; // [rsp+154h] [rbp-11Ch]
  __int64 v53; // [rsp+158h] [rbp-118h]
  _UNICODE_STRING UnicodeString; // [rsp+160h] [rbp-110h] BYREF
  __int128 v55; // [rsp+178h] [rbp-F8h]
  __int64 v56; // [rsp+188h] [rbp-E8h]
  __int64 v57; // [rsp+190h] [rbp-E0h]
  _QWORD v58[14]; // [rsp+198h] [rbp-D8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+208h] [rbp-68h]
  __int64 v60; // [rsp+210h] [rbp-60h]
  size_t Size[2]; // [rsp+218h] [rbp-58h]
  _BYTE v62[40]; // [rsp+228h] [rbp-48h] BYREF

  v58[13] = a1;
  v2 = *(_QWORD *)(a1 + 480);
  v53 = v2;
  memset(v58, 0, 0x58uLL);
  v45 = 0;
  memset(v62, 0, sizeof(v62));
  v5 = *(_QWORD *)(a1 + 104);
  v47 = v5;
  v56 = v5;
  PerformanceCounter.QuadPart = 0LL;
  UnicodeString = 0LL;
  v6 = 0;
  v43 = 0;
  updated = 0;
  v58[12] = 0LL;
  v60 = 0LL;
  v51 = 0;
  v52 = 0;
  v7 = *(_OWORD **)(a1 + 120);
  if ( v7 )
  {
    *(_OWORD *)&v62[24] = *v7;
    *(_QWORD *)&v62[16] = &v62[24];
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v3);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v62[24] = *ActivityIdThread;
      *(_QWORD *)&v62[16] = &v62[24];
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( !v5 )
  {
    if ( (v9 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c28396, (__int64)KeGetCurrentThread());
    *(_DWORD *)(v2 + 48) &= ~1u;
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 225012;
    goto LABEL_11;
  }
  *(_QWORD *)(a1 + 16) = v9 | 0x2000000;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_140099CB8;
    if ( dword_140099CB8 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x36F09u);
      NtfsRaiseStatusInternal(a1, 3221225659LL, 0LL, 0LL, 225033LL);
    }
  }
  LOBYTE(v4) = 1;
  NtfsRepairGetVolumeId(a1, v5, v4, (unsigned int)&UnicodeString, (__int64)&v43 + 1);
  LOBYTE(v12) = 1;
  NtfsAcquireSharedVcb(a1, v5, v12);
  v6 |= 8u;
  v13 = *(_DWORD *)(v5 + 4);
  if ( (v13 & 0x8000823) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v11 = 225062;
    }
    else if ( (v13 & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v5 + 248);
        v15 = *(unsigned __int16 *)(v14 + 6);
        if ( v15 > 0x40 || (v15 & 1) != 0 )
          v15 = 0;
        v44 = v15;
        *(_QWORD *)&v55 = (unsigned __int16)v15;
        *((_QWORD *)&v55 + 1) = v14 + 32;
        *(_OWORD *)Size = v55;
        LODWORD(v40) = *(unsigned __int16 *)(v5 + 7872) >> 1;
        McTemplateU0ppwwwd_EtwWriteTransfer(
          UnicodeString.Length >> 1,
          (unsigned __int16)v15 >> 1,
          KeGetCurrentThread(),
          v5,
          v40,
          *(_QWORD *)(v5 + 7880),
          (unsigned __int16)v15 >> 1,
          v14 + 32,
          UnicodeString.Length >> 1,
          UnicodeString.Buffer,
          v13);
      }
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v11 = 225082;
    }
    else
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v11 = 225091;
    }
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
LABEL_12:
    v45 = v10;
    goto LABEL_131;
  }
  v16 = v6 | 1;
  v17 = *(_DWORD *)(a1 + 4);
  if ( (v17 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v17 | 0x10000;
    v16 |= 0x20u;
  }
  v10 = NtfsTryOpenFcb(a1, *(_QWORD *)v2);
  v45 = v10;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (v10 & 0x80000000) != 0 )
  {
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags
      && v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 + 2147483643 > 1
      && v10 != -1073741807
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x36F63u);
    }
    NtfsRaiseStatusInternal(a1, v10, 0LL, 0LL, 225123LL);
  }
  v6 = v16 | 0x12;
  LOBYTE(v44) = v6;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppid_EtwWriteTransfer(0LL, v18.QuadPart, v5, a1, 0LL, MEMORY[8], (v6 >> 6) & 1);
  }
  if ( (MEMORY[4] & 1) != 0 )
  {
    v10 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 225145;
    goto LABEL_11;
  }
  v46 = (v6 & 0x40) != 0;
  if ( (v6 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (MEMORY[0x10] & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(0x100000LL, &attrsup_c28553, v5, a1, 0LL, MEMORY[8]);
      }
      v10 = -1073741397;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v11 = 225167;
      goto LABEL_11;
    }
    if ( (MEMORY[0x10] & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 260));
      _InterlockedIncrement((volatile signed __int32 *)0x18);
      MEMORY[0x10] |= 4u;
      MEMORY[0x10] &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(0LL, &attrsup_c28578, v5, a1, 0LL, MEMORY[8]);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20000000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          MEMORY[8],
          &FILE_METADATA_OPTIMIZATION_START,
          *(const GUID **)&v62[16],
          v5 + 7792,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          MEMORY[8]);
    }
  }
  if ( (MEMORY[4] & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, 0LL);
  }
  if ( v46 )
  {
    v6 ^= (v6 ^ (4 * NtfsLookupInFileRecord(a1, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v58))) & 4;
    if ( v58[5] && *(_BYTE *)(v58[6] + 8LL) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v58[6] + 56LL);
  }
  else
  {
    v19 = NtfsLookupInFileRecord(a1, 0, (PCUNICODE_STRING)(v2 + 16), v2 + 32, 0, 0LL, 0, (__int64)v58);
    v6 = v44 ^ (v44 ^ (4 * v19)) & 4;
  }
  if ( (v6 & 4) != 0 && v58[5] && *(_BYTE *)(v58[6] + 8LL) == 1 )
  {
    if ( (v6 & 0x40) == 0 )
    {
      v20 = *(_DWORD *)(v2 + 40);
      v21 = LODWORD(v58[4]) - LODWORD(v58[7]) - v20;
      v44 = v21;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v42) = *(unsigned __int16 *)(v2 + 16) >> 1;
        LODWORD(v41) = *(_DWORD *)(v2 + 8);
        McTemplateU0pppidwiddidd_EtwWriteTransfer(
          0LL,
          v58[6],
          v5,
          a1,
          0LL,
          MEMORY[8],
          v41,
          v42,
          *(_QWORD *)(v2 + 24),
          *(_QWORD *)(v2 + 32),
          v20,
          LODWORD(v58[4]) - LODWORD(v58[7]),
          *(_QWORD *)(v58[6] + 56LL),
          LODWORD(v58[4]) - LODWORD(v58[7]) - v20,
          LODWORD(v58[4]) - LODWORD(v58[7]) - v20);
        v21 = v44;
      }
      *(_DWORD *)(v2 + 44) = v21;
      if ( v21 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v58[4] + 8LL);
    }
    while ( (v6 & 4) != 0 )
    {
      v57 = v58[0];
      if ( *(_BYTE *)(v58[0] + 8LL) && *(_DWORD *)v58[0] != 32 )
      {
        *(_QWORD *)&v62[8] = v58[0] + *(unsigned __int16 *)(v58[0] + 10LL);
        *(_WORD *)&v62[2] = 2 * *(unsigned __int8 *)(v58[0] + 9LL);
        *(_WORD *)v62 = *(_WORD *)&v62[2];
        v6 = v6 & 0x7F | (MEMORY[0x70] == 0LL ? 0x80 : 0);
        Scb = NtfsCreateScb(a1, 0, *(_DWORD *)v58[0], (unsigned int)v62, 0, 0LL, 0LL);
        Interval.QuadPart = Scb;
        if ( MEMORY[0x70] )
        {
          if ( !ExIsResourceAcquiredExclusiveLite(MEMORY[0x70])
            && !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, 0LL, 0LL) )
          {
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 225343LL);
          }
          Scb = Interval.QuadPart;
        }
        if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v57, v23);
          Scb = Interval.QuadPart;
        }
        if ( (__int64)(*(_QWORD *)(Scb + 24) + *(unsigned int *)(v5 + 480)) >> *(_BYTE *)(v5 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v24 = 0;
          v49 = 0;
          do
          {
            v25 = NtfsMergeFileRecords2(a1, Interval.LowPart);
            LODWORD(v57) = v25;
            v49 = ++v24;
            if ( v24 >= dword_140099CBC )
            {
              NtfsUpdateAttributeListLastCompactedSize(a1, 0);
              NtfsCheckpointCurrentTransaction(a1);
              v24 = 0;
              v49 = 0;
              v27 = v58[0];
              Size[0] = v58[0];
              if ( v58[4] >= v58[8] )
                break;
              if ( *(_BYTE *)(v58[0] + 8LL) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v58[0] + 16LL);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v58[4]) - LODWORD(v58[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v27;
              v28 = 2 * *(unsigned __int8 *)(v27 + 9);
              LOWORD(v44) = v28;
              if ( *(_WORD *)(v2 + 18) >= v28 )
              {
                *(_WORD *)(v2 + 16) = v28;
                v31 = v28;
              }
              else
              {
                v29 = *(void **)(v2 + 24);
                if ( v29 )
                {
                  ExFreePoolWithTag(v29, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                  v28 = v44;
                }
                *(_QWORD *)&v55 = v28;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (v28 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL,
                                         0x4146744Eu);
                v30 = v44;
                *(_WORD *)(v2 + 18) = (v44 + 7) & 0xFFF8;
                *(_WORD *)(v2 + 16) = v30;
                v27 = Size[0];
                v31 = v55;
              }
              memmove(*(void **)(v2 + 24), (const void *)(v27 + *(unsigned __int16 *)(v27 + 10)), v31);
              if ( MEMORY[0x70] && NtfsHasPagingResourceWaiters(0LL) || NtfsHasResourceWaiters(0LL) )
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 225471LL);
              LOBYTE(v25) = v57;
            }
          }
          while ( (v25 & 1) == 0 );
          if ( v24 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(a1, 0);
            NtfsCheckpointCurrentTransaction(a1);
            v49 = 0;
            v32 = v58[0];
            *(_QWORD *)&v55 = v58[0];
            if ( v58[4] >= v58[8] )
            {
              v5 = v47;
              break;
            }
            if ( *(_BYTE *)(v58[0] + 8LL) == 1 )
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v58[0] + 16LL);
            else
              *(_QWORD *)(v2 + 32) = 0LL;
            *(_DWORD *)(v2 + 40) = LODWORD(v58[4]) - LODWORD(v58[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v32;
            v33 = 2 * *(unsigned __int8 *)(v32 + 9);
            if ( *(_WORD *)(v2 + 18) >= v33 )
            {
              *(_WORD *)(v2 + 16) = v33;
              v35 = v33;
            }
            else
            {
              v34 = *(void **)(v2 + 24);
              if ( v34 )
              {
                ExFreePoolWithTag(v34, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              Size[0] = v33;
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (v33 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL,
                                       0x4146744Eu);
              *(_WORD *)(v2 + 18) = (v33 + 7) & 0xFFF8;
              *(_WORD *)(v2 + 16) = v33;
              v32 = v55;
              v35 = Size[0];
            }
            memmove(*(void **)(v2 + 24), (const void *)(v32 + *(unsigned __int16 *)(v32 + 10)), v35);
            if ( MEMORY[0x70] && NtfsHasPagingResourceWaiters(0LL) || NtfsHasResourceWaiters(0LL) )
              NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 225577LL);
          }
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
          {
            v5 = v47;
          }
          else
          {
            v5 = v47;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
              McTemplateU0pppip_EtwWriteTransfer(0LL, v26, v47, a1, 0LL, MEMORY[8], Interval.QuadPart);
          }
        }
      }
      if ( v58[4] < v58[8]
        && (v58[5]
          ? (LODWORD(v42) = 0, v36 = NtfsLookupExternalAttribute(a1, 0, 0, 0LL, 0LL, 0, 0LL, v42, (__int64)v58))
          : (v36 = NtfsLookupInFileRecord(a1, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v58)),
            v36) )
      {
        v37 = 4;
      }
      else
      {
        v37 = 0;
      }
      v6 = v37 | v6 & 0xFB;
    }
    NtfsUpdateAttributeListLastCompactedSize(a1, 0);
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, 0LL);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(0LL, &attrsup_c28994, v5, a1, 0LL, MEMORY[8]);
    }
  }
LABEL_131:
  v38 = 0LL;
  if ( (v6 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v6 & 8) != 0 )
    NtfsReleaseVcb(a1, v5);
  if ( (v6 & 1) != 0 )
    NtfsCleanupAttributeContext(v38, v58);
  *(_QWORD *)(a1 + 16) &= ~0x2000000uLL;
  if ( BYTE1(v43) )
    RtlFreeUnicodeString(&UnicodeString);
  return v10;
}
