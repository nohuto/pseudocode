/*
 * XREFs of NtfsConsolidateAllFileRecords
 * Callers:
 *     NtfsInitiateFileMetadataOptimization
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1x_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pppd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     McTemplateU0pppid_EtwWriteTransfer
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer
 *     McTemplateU0pppip_EtwWriteTransfer
 *     McTemplateU0ppwwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsDecrementFcbCloseCount
 *     NtfsFreeSnapshotsForFcb
 *     NtfsHasPagingResourceWaiters
 *     NtfsHasResourceWaiters
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCompactFrs
 *     NtfsTelemetryGuard
 *     NtfsTryOpenFcb
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  __int64 v4; // rdi
  LARGE_INTEGER PerformanceCounter; // rsi
  unsigned __int8 v6; // bl
  _OWORD *v7; // rax
  LPCGUID ActivityIdThread; // rax
  __int64 v9; // rax
  int v10; // r13d
  unsigned int v11; // r8d
  int v12; // r11d
  __int64 v13; // r10
  unsigned int v14; // eax
  char v15; // bl
  int v16; // eax
  LARGE_INTEGER v17; // rdx
  __int64 v18; // rdx
  _DWORD *v19; // r8
  char v20; // al
  int v21; // r10d
  int v22; // r8d
  __int16 *Scb; // rdx
  _ERESOURCE *v24; // rcx
  unsigned int v25; // edi
  int v26; // eax
  __int64 v27; // rdx
  size_t v28; // rcx
  unsigned __int16 v29; // ax
  void *v30; // rcx
  __int16 v31; // cx
  size_t v32; // r8
  __int64 v33; // r8
  unsigned __int16 v34; // di
  void *v35; // rcx
  size_t v36; // rax
  char v37; // al
  char v38; // al
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rdx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  int v44; // eax
  LARGE_INTEGER v45; // rdi
  LONGLONG v46; // rdi
  __int64 v48; // [rsp+B8h] [rbp-1B8h]
  __int64 v49; // [rsp+B8h] [rbp-1B8h]
  unsigned int v50; // [rsp+C8h] [rbp-1A8h]
  __int64 v51; // [rsp+C8h] [rbp-1A8h]
  size_t v52; // [rsp+D0h] [rbp-1A0h]
  unsigned int v53; // [rsp+D8h] [rbp-198h]
  int v54; // [rsp+108h] [rbp-168h]
  int v55[2]; // [rsp+120h] [rbp-150h] BYREF
  int v56; // [rsp+128h] [rbp-148h] BYREF
  int v57; // [rsp+12Ch] [rbp-144h]
  int v58; // [rsp+130h] [rbp-140h]
  bool v59; // [rsp+134h] [rbp-13Ch]
  __int64 v60; // [rsp+138h] [rbp-138h]
  LARGE_INTEGER Interval; // [rsp+140h] [rbp-130h] BYREF
  unsigned int v62; // [rsp+148h] [rbp-128h]
  unsigned int updated; // [rsp+14Ch] [rbp-124h]
  unsigned int v64; // [rsp+150h] [rbp-120h]
  int v65; // [rsp+154h] [rbp-11Ch]
  __int64 v66; // [rsp+158h] [rbp-118h]
  UNICODE_STRING UnicodeString; // [rsp+160h] [rbp-110h] BYREF
  __int128 v68; // [rsp+178h] [rbp-F8h]
  __int64 v69; // [rsp+188h] [rbp-E8h]
  __int64 v70; // [rsp+190h] [rbp-E0h]
  _QWORD v71[11]; // [rsp+198h] [rbp-D8h] BYREF
  __int64 v72; // [rsp+1F8h] [rbp-78h]
  __int64 v73; // [rsp+200h] [rbp-70h]
  LARGE_INTEGER v74; // [rsp+208h] [rbp-68h]
  __int64 v75; // [rsp+210h] [rbp-60h]
  size_t Size[2]; // [rsp+218h] [rbp-58h]
  _BYTE v77[40]; // [rsp+228h] [rbp-48h] BYREF

  v73 = a1;
  v2 = *(_QWORD *)(a1 + 480);
  v66 = v2;
  memset(v71, 0, sizeof(v71));
  v58 = 0;
  memset(v77, 0, sizeof(v77));
  *(_QWORD *)v55 = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  v60 = v4;
  v69 = v4;
  PerformanceCounter.QuadPart = 0LL;
  v74.QuadPart = 0LL;
  UnicodeString = 0LL;
  v6 = 0;
  v56 = 0;
  updated = 0;
  v72 = 0LL;
  v75 = 0LL;
  v64 = 0;
  v65 = 0;
  v7 = *(_OWORD **)(a1 + 120);
  if ( v7 )
  {
    *(_OWORD *)&v77[24] = *v7;
    *(_QWORD *)&v77[16] = &v77[24];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&v77[24] = *ActivityIdThread;
      *(_QWORD *)&v77[16] = &v77[24];
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
    if ( (v9 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c28396, (__int64)KeGetCurrentThread());
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 225012;
    goto LABEL_11;
  }
  *(_QWORD *)(a1 + 16) = v9 | 0x2000000;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_140099CB8;
    if ( dword_140099CB8 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  else
  {
    v6 = 64;
    if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)v2) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x36F09u);
      }
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 225033LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, (_BYTE *)&v56 + 1);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v6 |= 8u;
  v12 = *(_DWORD *)(v4 + 4);
  if ( (v12 & 0x8000823) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v11 = 225062;
    }
    else if ( (v12 & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v4 + 248);
        v14 = *(unsigned __int16 *)(v13 + 6);
        if ( v14 > 0x40 || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        v57 = v14;
        *(_QWORD *)&v68 = (unsigned __int16)v14;
        *((_QWORD *)&v68 + 1) = v13 + 32;
        *(_OWORD *)Size = v68;
        v53 = UnicodeString.Length >> 1;
        v50 = (unsigned __int16)v14 >> 1;
        LODWORD(v48) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwwd_EtwWriteTransfer(
          v53,
          v50,
          KeGetCurrentThread(),
          v4,
          v48,
          *(_QWORD *)(v4 + 7880),
          v50,
          v13 + 32,
          v53,
          UnicodeString.Buffer,
          v12);
      }
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v11 = 225082;
    }
    else
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      v10 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v11 = 225091;
    }
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
LABEL_12:
    v58 = v10;
    goto LABEL_132;
  }
  v15 = v6 | 1;
  v16 = *(_DWORD *)(a1 + 4);
  if ( (v16 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v16 | 0x10000;
    v15 |= 0x20u;
  }
  v10 = NtfsTryOpenFcb(a1, v4, 13, (__int64 *)v55, *(_QWORD *)v2);
  v58 = v10;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v74 = PerformanceCounter;
  if ( v10 < 0 )
  {
    if ( !*(_QWORD *)v55 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != -1073741802
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741807
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x36F63u);
    }
    NtfsRaiseStatusInternal(a1, v10, 0, 0, 225123LL);
  }
  v6 = v15 | 0x12;
  LOBYTE(v57) = v6;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppid_EtwWriteTransfer(
      *(__int64 *)v55,
      v17.QuadPart,
      v4,
      a1,
      *(_QWORD *)v55,
      *(_QWORD *)(*(_QWORD *)v55 + 8LL),
      (v6 >> 6) & 1);
  }
  v18 = *(_QWORD *)v55;
  if ( (*(_DWORD *)(*(_QWORD *)v55 + 4LL) & 1) != 0 )
  {
    v10 = -1073741533;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 225145;
    goto LABEL_11;
  }
  v59 = (v6 & 0x40) != 0;
  if ( (v6 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(*(_QWORD *)v55 + 16LL) & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(
          0x100000LL,
          &attrsup_c28553,
          v4,
          a1,
          *(_QWORD *)v55,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL));
      }
      v10 = -1073741397;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v11 = 225167;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v55 + 16LL) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 260));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v55 + 24LL));
      *(_DWORD *)(*(_QWORD *)v55 + 16LL) |= 4u;
      *(_DWORD *)(*(_QWORD *)v55 + 16LL) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(
          *(__int64 *)v55,
          &attrsup_c28578,
          v4,
          a1,
          *(_QWORD *)v55,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20000000) != 0 )
      {
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v55 + 8LL),
          &FILE_METADATA_OPTIMIZATION_START,
          *(const GUID **)&v77[16],
          v4 + 7792,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL));
      }
      v18 = *(_QWORD *)v55;
    }
  }
  if ( (*(_DWORD *)(v18 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v18, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(__int64 **)v55);
    v18 = *(_QWORD *)v55;
  }
  v19 = (_DWORD *)(v18 + 8);
  if ( v59 )
  {
    v6 ^= (v6 ^ (4 * NtfsLookupInFileRecord(a1, v18, v19, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v71))) & 4;
    if ( v71[5] && *(_BYTE *)(v71[6] + 8LL) == 1 )
    {
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v71[6] + 56LL);
    }
  }
  else
  {
    v20 = NtfsLookupInFileRecord(
            a1,
            v18,
            v19,
            *(unsigned int *)(v2 + 8),
            (PCUNICODE_STRING)(v2 + 16),
            (_QWORD *)(v2 + 32),
            0,
            0LL,
            0,
            (__int64)v71);
    v6 = v57 ^ (v57 ^ (4 * v20)) & 4;
  }
  if ( (v6 & 4) != 0 && v71[5] && *(_BYTE *)(v71[6] + 8LL) == 1 )
  {
    if ( (v6 & 0x40) == 0 )
    {
      v21 = *(_DWORD *)(v2 + 40);
      v22 = LODWORD(v71[4]) - LODWORD(v71[7]) - v21;
      v57 = v22;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        v54 = LODWORD(v71[4]) - LODWORD(v71[7]) - v21;
        LODWORD(v52) = *(unsigned __int16 *)(v2 + 16) >> 1;
        LODWORD(v51) = *(_DWORD *)(v2 + 8);
        McTemplateU0pppidwiddidd_EtwWriteTransfer(
          *(__int64 *)v55,
          v71[6],
          v4,
          a1,
          *(_QWORD *)v55,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL),
          v51,
          v52,
          *(_QWORD *)(v2 + 24),
          *(_QWORD *)(v2 + 32),
          v21,
          LODWORD(v71[4]) - LODWORD(v71[7]),
          *(_QWORD *)(v71[6] + 56LL),
          v54,
          v54);
        v22 = v57;
      }
      *(_DWORD *)(v2 + 44) = v22;
      if ( v22 < 0 )
      {
        *(_DWORD *)(v2 + 44) = 0;
      }
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v71[4] + 8LL);
    }
    while ( (v6 & 4) != 0 )
    {
      v70 = v71[0];
      if ( *(_BYTE *)(v71[0] + 8LL) && *(_DWORD *)v71[0] != 32 )
      {
        *(_QWORD *)&v77[8] = v71[0] + *(unsigned __int16 *)(v71[0] + 10LL);
        *(_WORD *)&v77[2] = 2 * *(unsigned __int8 *)(v71[0] + 9LL);
        *(_WORD *)v77 = *(_WORD *)&v77[2];
        v6 = v6 & 0x7F | (*(_QWORD *)(*(_QWORD *)v55 + 112LL) == 0LL ? 0x80 : 0);
        Scb = NtfsCreateScb(a1, *(__int64 *)v55, *(_DWORD *)v71[0], (const UNICODE_STRING *)v77, 0, 0LL, 0LL);
        Interval.QuadPart = (LONGLONG)Scb;
        v24 = *(_ERESOURCE **)(*(_QWORD *)v55 + 112LL);
        if ( v24 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite(v24) && !NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v55, 0) )
          {
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225343LL);
          }
          Scb = (__int16 *)Interval.QuadPart;
        }
        if ( (*((_DWORD *)Scb + 50) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v70);
          Scb = (__int16 *)Interval.QuadPart;
        }
        if ( (__int64)(*((_QWORD *)Scb + 3) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v25 = 0;
          v62 = 0;
          do
          {
            v26 = NtfsMergeFileRecords2(a1, Interval.QuadPart, 10, v71);
            LODWORD(v70) = v26;
            v62 = ++v25;
            if ( v25 >= dword_140099CBC )
            {
              NtfsUpdateAttributeListLastCompactedSize(
                (_DWORD *)a1,
                *(LARGE_INTEGER **)v55,
                v71,
                *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v25 = 0;
              v62 = 0;
              v28 = v71[0];
              Size[0] = v71[0];
              if ( v71[4] >= v71[8] )
              {
                break;
              }
              if ( *(_BYTE *)(v71[0] + 8LL) == 1 )
              {
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v71[0] + 16LL);
              }
              else
              {
                *(_QWORD *)(v2 + 32) = 0LL;
              }
              *(_DWORD *)(v2 + 40) = LODWORD(v71[4]) - LODWORD(v71[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v28;
              v29 = 2 * *(unsigned __int8 *)(v28 + 9);
              LOWORD(v57) = v29;
              if ( *(_WORD *)(v2 + 18) >= v29 )
              {
                *(_WORD *)(v2 + 16) = v29;
                v32 = v29;
              }
              else
              {
                v30 = *(void **)(v2 + 24);
                if ( v30 )
                {
                  ExFreePoolWithTag(v30, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                  v29 = v57;
                }
                *(_QWORD *)&v68 = v29;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (v29 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL,
                                         'AFtN');
                v31 = v57;
                *(_WORD *)(v2 + 18) = (v57 + 7) & 0xFFF8;
                *(_WORD *)(v2 + 16) = v31;
                v28 = Size[0];
                v32 = v68;
              }
              memmove(*(void **)(v2 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v32);
              if ( *(_QWORD *)(*(_QWORD *)v55 + 112LL) && NtfsHasPagingResourceWaiters(*(__int64 *)v55)
                || NtfsHasResourceWaiters(*(__int64 *)v55) )
              {
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225471LL);
              }
              LOBYTE(v26) = v70;
            }
          }
          while ( (v26 & 1) == 0 );
          if ( v25 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(
                        (_DWORD *)a1,
                        *(LARGE_INTEGER **)v55,
                        v71,
                        *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction(a1);
            v62 = 0;
            v33 = v71[0];
            *(_QWORD *)&v68 = v71[0];
            if ( v71[4] >= v71[8] )
            {
              v4 = v60;
              break;
            }
            if ( *(_BYTE *)(v71[0] + 8LL) == 1 )
            {
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v71[0] + 16LL);
            }
            else
            {
              *(_QWORD *)(v2 + 32) = 0LL;
            }
            *(_DWORD *)(v2 + 40) = LODWORD(v71[4]) - LODWORD(v71[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v33;
            v34 = 2 * *(unsigned __int8 *)(v33 + 9);
            if ( *(_WORD *)(v2 + 18) >= v34 )
            {
              *(_WORD *)(v2 + 16) = v34;
              v36 = v34;
            }
            else
            {
              v35 = *(void **)(v2 + 24);
              if ( v35 )
              {
                ExFreePoolWithTag(v35, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              Size[0] = v34;
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (v34 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL,
                                       'AFtN');
              *(_WORD *)(v2 + 18) = (v34 + 7) & 0xFFF8;
              *(_WORD *)(v2 + 16) = v34;
              v33 = v68;
              v36 = Size[0];
            }
            memmove(*(void **)(v2 + 24), (const void *)(v33 + *(unsigned __int16 *)(v33 + 10)), v36);
            if ( *(_QWORD *)(*(_QWORD *)v55 + 112LL) && NtfsHasPagingResourceWaiters(*(__int64 *)v55)
              || NtfsHasResourceWaiters(*(__int64 *)v55) )
            {
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225577LL);
            }
          }
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
          {
            v4 = v60;
          }
          else
          {
            v4 = v60;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
            {
              McTemplateU0pppip_EtwWriteTransfer(
                *(__int64 *)v55,
                v27,
                v60,
                a1,
                *(_QWORD *)v55,
                *(_QWORD *)(*(_QWORD *)v55 + 8LL),
                Interval.QuadPart);
            }
          }
        }
      }
      if ( v71[4] < v71[8]
        && (v71[5]
          ? (LODWORD(v52) = 0,
             v37 = NtfsLookupExternalAttribute(a1, *(__int64 *)v55, 0, 0LL, 0LL, 0, 0LL, v52, (__int64)v71))
          : (v37 = NtfsLookupInFileRecord(a1, *(__int64 *)v55, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v71)),
            v37) )
      {
        v38 = 4;
      }
      else
      {
        v38 = 0;
      }
      v6 = v38 | v6 & 0xFB;
    }
    NtfsUpdateAttributeListLastCompactedSize((_DWORD *)a1, *(LARGE_INTEGER **)v55, v71, *(unsigned int *)(v2 + 44));
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(__int64 *)v55);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        *(__int64 *)v55,
        &attrsup_c28994,
        v4,
        a1,
        *(_QWORD *)v55,
        *(_QWORD *)(*(_QWORD *)v55 + 8LL));
    }
  }
LABEL_132:
  v39 = *(_QWORD *)v55;
  if ( *(_QWORD *)v55 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)v55 + 16LL) & 4) != 0 )
    {
      NtfsDecrementFcbCloseCount(*(__int64 *)v55);
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(
          *(__int64 *)v55,
          &attrsup_c29119,
          v4,
          a1,
          *(_QWORD *)v55,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20000000) != 0 )
      {
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v55 + 8LL),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          *(const GUID **)&v77[16],
          v4 + 7792,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          *(_QWORD *)(*(_QWORD *)v55 + 8LL));
      }
      v39 = *(_QWORD *)v55;
      v72 = *(_QWORD *)(*(_QWORD *)v55 + 168LL);
      v64 = *(_DWORD *)(*(_QWORD *)v55 + 176LL);
      BYTE2(v56) = 1;
    }
    if ( (v6 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v55 + 28LL));
      ExReleasePushLockEx(v4 + 656, 0LL);
      v6 &= ~0x10u;
      v39 = *(_QWORD *)v55;
      v4 = v60;
    }
    if ( (*(_DWORD *)(v39 + 4) & 0x100) == 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(v39, v71);
        v6 &= ~1u;
        v39 = *(_QWORD *)v55;
      }
      NtfsTeardownStructures(a1, v39, 0LL, 0, &v56);
      v39 = *(_QWORD *)v55;
    }
    if ( (_BYTE)v56 || (v6 & 2) == 0 )
    {
      v45 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v39 + 112) )
      {
        if ( a1 && *(_DWORD *)(a1 + 28) )
        {
          v40 = 0LL;
          v41 = (_QWORD *)(a1 + 48);
          while ( *v41 && *v41 != v39 )
          {
            v40 = (unsigned int)(v40 + 1);
            ++v41;
            if ( (unsigned int)v40 >= 2 )
            {
              goto LABEL_164;
            }
          }
          *(_QWORD *)(a1 + 8 * v40 + 48) = v39;
        }
        else
        {
          NtfsReleasePagingResourcePriv(v39, v39);
          v39 = *(_QWORD *)v55;
          if ( a1 )
          {
            v42 = (_QWORD *)(a1 + 48);
            v43 = 2LL;
            do
            {
              if ( *v42 == v39 )
              {
                *v42 = 0LL;
              }
              ++v42;
              --v43;
            }
            while ( v43 );
          }
        }
      }
LABEL_164:
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v44 = *(_DWORD *)(v39 + 16);
        if ( (v44 & 4) != 0 )
        {
          *(_DWORD *)(v39 + 16) = v44 & 0xFFFFFFFB;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(
              *(__int64 *)v55,
              &attrsup_c29178,
              v4,
              a1,
              *(_QWORD *)v55,
              *(_QWORD *)(*(_QWORD *)v55 + 8LL));
          }
        }
      }
      v45 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, *(__int64 *)v55, 0);
    }
    v46 = v45.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v46;
    if ( BYTE2(v56) && NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryCompactFrs(
        a1 + 120,
        v60,
        v10,
        v72,
        v64,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
      || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) == 0 )
    {
      v4 = v60;
    }
    else
    {
      v49 = 1000 * v46 / NtfsPerformanceFrequency.QuadPart;
      v4 = v60;
      McTemplateU0pppi_EtwWriteTransfer(
        v39,
        &attrsup_c29257,
        v60,
        a1,
        v49,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v6 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  }
  if ( (v6 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( (v6 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v39, v71);
  }
  *(_QWORD *)(a1 + 16) &= ~0x2000000uLL;
  if ( BYTE1(v56) )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return (unsigned int)v10;
}
