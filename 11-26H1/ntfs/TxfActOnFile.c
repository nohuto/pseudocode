/*
 * XREFs of TxfActOnFile @ 0x140256238
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x140188124 (NtfsCheckScbForLinkRemoval.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfCompleteRequest @ 0x14001D340 (TxfCompleteRequest.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1400395E4 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfActOnFileExceptionFilter @ 0x140053BF0 (TxfActOnFileExceptionFilter.c)
 *     TxfFloatNonpagedScb @ 0x1401059EC (TxfFloatNonpagedScb.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfActOnFile(__int64 a1, char *a2, int a3, int a4, int a5, CLFS_LSN *plsn1, __int64 a7)
{
  __int64 v8; // r12
  int v9; // ebx
  BOOLEAN v10; // r15
  _QWORD *v11; // rcx
  char v12; // r11
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  char *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  char i; // cl
  BOOLEAN v22; // bl
  __int64 v23; // rcx
  unsigned int j; // eax
  __int64 k; // rcx
  unsigned int m; // eax
  __int64 n; // rcx
  unsigned int ii; // eax
  char *v29; // r15
  __int64 v30; // r13
  __int16 *Scb; // rax
  char v32; // bl
  char v33; // r15
  __int64 v34; // rcx
  char v35; // dl
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // r15
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // ecx
  unsigned int v46; // edx
  _QWORD *v47; // rax
  PVOID *v48; // rbx
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  unsigned int v51; // edx
  _QWORD *v52; // rcx
  char v53; // al
  __int64 v54; // r8
  __int64 v55; // r9
  char v56; // cl
  __int64 v57; // rbx
  char *v58; // rax
  char *v59; // rdx
  char **v60; // rcx
  __int64 kk; // rcx
  char v62; // cl
  __int64 jj; // rax
  unsigned int mm; // eax
  int v65; // ebx
  int Timeout; // [rsp+20h] [rbp-F8h]
  char v68; // [rsp+71h] [rbp-A7h]
  char v69; // [rsp+72h] [rbp-A6h]
  char v70; // [rsp+73h] [rbp-A5h]
  char v71; // [rsp+74h] [rbp-A4h]
  char v72; // [rsp+77h] [rbp-A1h]
  int v73; // [rsp+7Ch] [rbp-9Ch]
  __int64 v74; // [rsp+80h] [rbp-98h]
  __int64 v75; // [rsp+88h] [rbp-90h]
  char *v76; // [rsp+128h] [rbp+10h] BYREF
  int v77; // [rsp+130h] [rbp+18h]
  int v78; // [rsp+138h] [rbp+20h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  v8 = 0LL;
  v75 = 0LL;
  v69 = 0;
  v9 = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( v9 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( v9 != -1073741608 )
    {
      goto LABEL_7;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v9);
LABEL_7:
    v10 = 0;
    v9 = 0;
    v73 = 0;
    v68 = 0;
    v70 = 1;
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    v11 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 1344LL);
    v12 = 0;
    v71 = 0;
    if ( !v11 )
      goto LABEL_13;
    while ( 1 )
    {
      v13 = *((_QWORD *)v76 + 1);
      v14 = *(v11 - 2);
      if ( (v13 & 0xFFFFFFFFFFFFLL) >= (v14 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v13 & 0xFFFFFFFFFFFFLL) > (v14 & 0xFFFFFFFFFFFFLL) )
          goto LABEL_21;
        v15 = HIWORD(v13);
        v16 = HIWORD(v14);
        if ( (unsigned __int16)v15 >= (unsigned __int16)v16 )
          break;
      }
      v20 = (_QWORD *)*v11;
LABEL_23:
      if ( !v20 )
        goto LABEL_13;
      v11 = v20;
    }
    if ( (unsigned __int16)v15 > (unsigned __int16)v16 )
    {
LABEL_21:
      v20 = (_QWORD *)v11[1];
      goto LABEL_23;
    }
    v12 = 1;
    v71 = 1;
LABEL_13:
    if ( !v12 )
      goto LABEL_214;
    v8 = *(v11 - 1);
    if ( (v77 & 0x8000) != 0 )
    {
      i = 0;
    }
    else
    {
      if ( !v77 && !v78 && a5 == 4 )
      {
        v17 = v76;
        if ( *(char **)(v8 + 328) == v76 )
        {
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v76 + 17), 1u);
          *((_DWORD *)v17 + 1) &= ~0x4000u;
          ExReleaseResourceLite(*((PERESOURCE *)v17 + 17));
        }
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        v19 = v75;
        goto LABEL_234;
      }
LABEL_25:
      for ( i = v68; !i; i = 1 )
      {
        v22 = 1;
        if ( v10 )
          NtfsPurgeFileRecordCache(a1);
        if ( *(_QWORD *)(v8 + 112) )
        {
          v22 = NtfsAcquirePagingResourceExclusive(0LL, v8, v10);
          if ( v22 )
          {
            if ( NtfsAcquirePagingResourceExclusive(a1, v8, 1u) )
            {
              for ( j = 0; j < 2; ++j )
              {
                v23 = *(_QWORD *)(a1 + 8LL * j + 48);
                if ( !v23 || v23 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * j + 48) = v8;
                  break;
                }
              }
            }
            NtfsReleasePagingResourcePriv(v23, v8);
          }
        }
        if ( !v22 || !NtfsAcquireExclusiveFcb(a1, v8, 0LL, v10 != 0 ? 5 : 3) )
        {
          for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
          {
            if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 48) == v8 )
            {
              NtfsReleasePagingResourcePriv(k, v8);
              if ( a1 )
              {
                for ( m = 0; m < 2; ++m )
                {
                  if ( *(_QWORD *)(a1 + 8LL * m + 48) == v8 )
                    *(_QWORD *)(a1 + 8LL * m + 48) = 0LL;
                }
              }
              break;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v8 + 28), 1u);
          v69 = 1;
          v10 = 1;
          ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
          goto LABEL_25;
        }
        *(_DWORD *)(v8 + 4) |= 0x80000000;
        if ( v10 )
        {
          ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
          v69 = 0;
        }
        v68 = 1;
      }
      v9 = 0;
      v12 = v71;
    }
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      if ( i )
      {
        for ( n = 0LL; (unsigned int)n < 2; n = (unsigned int)(n + 1) )
        {
          if ( *(_QWORD *)(a1 + 8LL * (unsigned int)n + 48) == v8 )
          {
            NtfsReleasePagingResourcePriv(n, v8);
            if ( a1 )
            {
              for ( ii = 0; ii < 2; ++ii )
              {
                if ( *(_QWORD *)(a1 + 8LL * ii + 48) == v8 )
                  *(_QWORD *)(a1 + 8LL * ii + 48) = 0LL;
              }
            }
            break;
          }
        }
        NtfsReleaseFcbEx(a1, v8, 0);
      }
      v12 = 0;
      v71 = 0;
    }
    if ( v12 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 24), 1u);
      v75 = v8;
      if ( (*(_DWORD *)(v8 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v8, 0LL, 0LL);
        NtfsConditionallyFixupQuota(a1, v8);
        if ( *(_DWORD *)(a1 + 28) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
        }
      }
      v29 = v76;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v76 + 17), 1u);
      v30 = *((_QWORD *)v29 + 4);
      if ( v30 )
      {
        ++*(_DWORD *)(v30 + 28);
        while ( 1 )
        {
          if ( !v30 )
            goto LABEL_190;
          if ( *(_DWORD *)(v30 + 4) == 128 )
            break;
LABEL_187:
          v52 = (_QWORD *)v30;
          v30 = *(_QWORD *)(v30 + 72);
          if ( v30 )
            ++*(_DWORD *)(v30 + 28);
          TxfDereferenceTxfScb(v52, 1);
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v29 + 17), 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (const UNICODE_STRING *)(v30 + 8), 1, v30, 0LL);
        v74 = (__int64)Scb;
        if ( Scb && *((_DWORD *)Scb + 64) == 128 )
        {
          v32 = 0;
          v72 = 0;
          v33 = 0;
          v34 = (__int64)Scb;
          _InterlockedAdd((volatile signed __int32 *)Scb + 53, 1u);
          v35 = v78;
          if ( (v78 & 1) != 0 && *((_WORD *)v76 + 72) )
            goto LABEL_92;
          if ( (v78 & 2) != 0 && (Scb[2] & 0x20) != 0 )
          {
            v36 = *((_QWORD *)Scb + 66);
            if ( v36 )
            {
              if ( (*(_DWORD *)(v36 + 24) & 0x800) != 0 )
                goto LABEL_92;
            }
          }
          if ( (v78 & 8) != 0 )
          {
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v34 + 288) + 16LL), 0LL) )
            {
              v34 = v74;
              v35 = v78;
              goto LABEL_90;
            }
LABEL_92:
            v32 = 1;
            v72 = 1;
          }
          else
          {
LABEL_90:
            if ( (v35 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v34 + 288) + 16LL), 0LL) )
              goto LABEL_92;
          }
          if ( (v77 & 1) != 0
            || (v77 & 0x20) != 0 && v32
            || (v77 & 4) != 0 && (*((_DWORD *)v76 + 1) & 0x2000) != 0
            || (v77 & 8) != 0
            && (*(_BYTE *)(v74 + 4) & 0x20) != 0
            && (v37 = *(_QWORD *)(v74 + 528)) != 0
            && (*(_DWORD *)(v37 + 24) & 0x800) != 0
            || (v77 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v74 + 528) + 24LL) & 0x400) != 0 && v32
            || (v77 & 0x10) != 0
            && (*(_BYTE *)(v74 + 4) & 0x20) != 0
            && (v38 = *(_QWORD *)(v74 + 528)) != 0
            && (*(_DWORD *)(v38 + 24) & 0x800) != 0
            && !v32 )
          {
            v33 = 1;
          }
          if ( v33 )
            goto LABEL_118;
          if ( (v77 & 0x40) != 0 )
          {
            v39 = TxfCurrentWritableVersion(v30, 1, 0);
            v40 = v39;
            if ( v39 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v39 + 152)) || *(_QWORD *)(v40 + 288) )
                v33 = 1;
            }
          }
          if ( v33 )
          {
LABEL_118:
            v41 = v74;
            *(_DWORD *)(v74 + 512) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v74 + 528) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(*((PERESOURCE *)v76 + 17));
            v9 = NtfsFlushUserStream(a1, v74, 0LL, 0, 0);
            v73 = v9;
            *(_DWORD *)(v74 + 512) &= ~0x40000000u;
            v42 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
            if ( v42 == -1073741432
              || v42 == -1072037845
              || v42 == -1073741496
              || (v43 = (unsigned int)(v42 + 1073741670), (unsigned int)v43 <= 0x3E)
              && (v44 = 0x4000004000000081LL, _bittest64(&v44, v43))
              || v42 == -1073741697
              || v42 == -1073741801
              || v42 == -1073741810
              || v42 == -1072037841
              || (v45 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), v45 == -1073741805)
              || v45 == -1073741202
              || v45 == -2147483626
              || v45 == -1073741435
              || v45 == -1073741667
              || v45 == -1073741790
              || v45 == -1073741811
              || v45 == -1073741661 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) & 0x20) == 0 )
                goto LABEL_169;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x34115Cu);
              *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = -30;
              *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) &= ~0x20u;
              v47 = *(_QWORD **)(a1 + 440);
              v48 = (PVOID *)(v47 - 7);
              v49 = *v47;
              v50 = (_QWORD *)v47[1];
              if ( *(_QWORD **)(*v47 + 8LL) == v47 && (_QWORD *)*v50 == v47 )
              {
                *v50 = v49;
                *(_QWORD *)(v49 + 8) = v50;
                _InterlockedDecrement((volatile signed __int32 *)v48[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48[4] + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v48[4]);
                ExFreeToLookasideListEx(&TxfFcbCleanupLookasideList, v48);
LABEL_169:
                v51 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
                if ( NtfsStatusDebugFlags
                  && v51 != 294
                  && v51
                  && v51 - 298 > 1
                  && v51 < 0xFFFFFFED
                  && v51 != -1073741608
                  && v51 != -1073741802
                  && v51 != -1073741807
                  && v51 + 2147483643 > 1
                  && v51 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v51, 0x34117Bu);
                }
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL));
              }
LABEL_223:
              __fastfail(3u);
            }
            if ( v9 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v9 == -1073741740 )
              {
                v46 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v46 != 294
                    && v46
                    && v46 - 298 > 1
                    && v46 < 0xFFFFFFED
                    && v46 != -1073741608
                    && v46 != -1073741802
                    && v46 != -1073741807
                    && v46 + 2147483643 > 1
                    && v46 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v46, 0x3411D3u);
                  }
                }
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)v9 < 0xFFFFFFED
                && v9 != -1073741802
                && v9 != -1073741807
                && (unsigned int)(v9 + 2147483643) > 1
                && v9 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v9, 0x3411D6u);
              }
              ExRaiseStatus(v9);
            }
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v76 + 17), 1u);
            *(_DWORD *)(*(_QWORD *)(v74 + 528) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v74 + 288) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v74 + 528) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v74 + 528) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(*((PERESOURCE *)v76 + 17));
            NtfsWriteFileSizes(a1, v74, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 28) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v76 + 17), 1u);
          }
          else
          {
            v70 = 0;
            v9 = v73;
            v41 = v74;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
          if ( v72 )
          {
            TxfFloatNonpagedScb(a1, (_QWORD *)v41);
            *(_DWORD *)(*(_QWORD *)(v41 + 528) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v41 + 212));
        }
        else
        {
          *(_DWORD *)(v30 + 24) &= 0xFFFFF3FF;
        }
        v29 = v76;
        goto LABEL_187;
      }
LABEL_190:
      ExReleaseResourceLite(*((PERESOURCE *)v29 + 17));
      v53 = v70;
      if ( v70 && plsn1 )
      {
        if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 256)) )
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v54, v55, Timeout, 0, 0, 0LL, plsn1, 0LL, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        v53 = v70;
      }
      v56 = a5;
      if ( (a5 & 1) != 0 && v53 )
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x80u;
      if ( (v56 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x4000u;
      }
      else if ( (v56 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
LABEL_214:
      v62 = a5;
      v29 = v76;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v76 + 1) |= 0x80u;
      if ( (v62 & 2) != 0 )
      {
        *((_DWORD *)v29 + 1) |= 0x4000u;
      }
      else if ( (v62 & 4) != 0 )
      {
        *((_DWORD *)v29 + 1) &= ~0x4000u;
      }
      for ( jj = *((_QWORD *)v29 + 4); jj; jj = *(_QWORD *)(jj + 72) )
        *(_DWORD *)(jj + 24) &= 0xFFFFF3FF;
    }
    if ( v70 )
    {
      v57 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v29 + 17), 1u);
      v58 = v29 + 104;
      v59 = (char *)*((_QWORD *)v29 + 13);
      if ( v59 != v29 + 104 )
      {
        v60 = (char **)*((_QWORD *)v29 + 14);
        if ( *((char **)v59 + 1) != v58 || *v60 != v58 )
          goto LABEL_223;
        *v60 = v59;
        *((_QWORD *)v59 + 1) = v60;
        *((_QWORD *)v29 + 14) = v29 + 104;
        *(_QWORD *)v58 = v58;
        *((CLFS_LSN *)v29 + 15) = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v76);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v57 + 24) + 856LL), 0);
      v9 = v73;
    }
    if ( !v71 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      goto LABEL_233;
    }
    if ( v68 )
    {
      for ( kk = 0LL; (unsigned int)kk < 2; kk = (unsigned int)(kk + 1) )
      {
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)kk + 48) == v8 )
        {
          NtfsReleasePagingResourcePriv(kk, v8);
          if ( a1 )
          {
            for ( mm = 0; mm < 2; ++mm )
            {
              if ( *(_QWORD *)(a1 + 8LL * mm + 48) == v8 )
                *(_QWORD *)(a1 + 8LL * mm + 48) = 0LL;
            }
          }
          break;
        }
      }
    }
    NtfsDecrementFcbCloseCount(v8);
    v19 = 0LL;
    v75 = 0LL;
    *(_DWORD *)(v8 + 4) &= ~0x80000000;
    if ( v68 )
    {
      NtfsReleaseFcbEx(a1, v8, 0);
      v68 = 0;
LABEL_233:
      v19 = v75;
    }
LABEL_234:
    if ( v19 )
    {
      NtfsDecrementFcbCloseCount(v8);
      v75 = 0LL;
    }
    if ( v69 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v69 = 0;
    }
    if ( v68 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( v9 == -1073741432 || v9 == -1073741608 );
  if ( v9 >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v9;
  v65 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v65 | 0x10000;
  LOBYTE(v18) = v73 >= 0;
  TxfCompleteRequest((_QWORD *)a1, v18, 0);
  *(_DWORD *)(a1 + 12) &= v65 | 0xFFFEFFFF;
  return (unsigned int)v73;
}
