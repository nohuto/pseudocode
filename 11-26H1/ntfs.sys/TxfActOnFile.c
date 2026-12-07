/*
 * XREFs of TxfActOnFile
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     TxfActOnAllDirtyFilesInRm
 *     TxfActOnAllStreamsForTransaction
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsDecrementFcbCloseCount
 *     NtfsFlushUserStream
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsWriteFileSizes
 *     TxfActOnFileExceptionFilter
 *     TxfCompleteRequest
 *     TxfCurrentWritableVersion
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfScb
 *     TxfFloatNonpagedScb
 *     TxfReleaseTxfFcbCheckDelete
 *     TxfUpdateTxfDataAttributeMembers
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
  __int64 v18; // rcx
  _QWORD *v19; // rax
  char i; // cl
  BOOLEAN v21; // bl
  __int64 v22; // rcx
  unsigned int j; // eax
  __int64 k; // rcx
  unsigned int m; // eax
  __int64 n; // rcx
  unsigned int ii; // eax
  char *v28; // r15
  __int64 v29; // r13
  __int16 *Scb; // rax
  char v31; // bl
  char v32; // r15
  __int64 v33; // rcx
  char v34; // dl
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // r15
  int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // ecx
  unsigned int v45; // edx
  _QWORD *v46; // rax
  char **v47; // rbx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  unsigned int v50; // edx
  _QWORD *v51; // rcx
  char v52; // al
  __int64 v53; // r8
  __int64 v54; // r9
  char v55; // cl
  __int64 v56; // rbx
  _QWORD *v57; // rax
  __int64 v58; // rdx
  _QWORD *v59; // rcx
  __int64 kk; // rcx
  char v61; // cl
  __int64 jj; // rax
  unsigned int mm; // eax
  int v64; // ebx
  int Timeout; // [rsp+20h] [rbp-F8h]
  char v67; // [rsp+71h] [rbp-A7h]
  char v68; // [rsp+72h] [rbp-A6h]
  char v69; // [rsp+73h] [rbp-A5h]
  char v70; // [rsp+74h] [rbp-A4h]
  char v71; // [rsp+77h] [rbp-A1h]
  int v72; // [rsp+7Ch] [rbp-9Ch]
  __int64 v73; // [rsp+80h] [rbp-98h]
  __int64 v74; // [rsp+88h] [rbp-90h]
  char *v75; // [rsp+128h] [rbp+10h] BYREF
  int v76; // [rsp+130h] [rbp+18h]
  int v77; // [rsp+138h] [rbp+20h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v8 = 0LL;
  v74 = 0LL;
  v68 = 0;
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
    {
      NtfsPreRequestProcessingExtend(a1, (unsigned int)v9);
    }
LABEL_7:
    v10 = 0;
    v9 = 0;
    v72 = 0;
    v67 = 0;
    v69 = 1;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
    v11 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 1344LL);
    v12 = 0;
    v70 = 0;
    if ( !v11 )
    {
      goto LABEL_13;
    }
    while ( 1 )
    {
      v13 = *((_QWORD *)v75 + 1);
      v14 = *(v11 - 2);
      if ( (v13 & 0xFFFFFFFFFFFFLL) >= (v14 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v13 & 0xFFFFFFFFFFFFLL) > (v14 & 0xFFFFFFFFFFFFLL) )
        {
          goto LABEL_21;
        }
        v15 = HIWORD(v13);
        v16 = HIWORD(v14);
        if ( (unsigned __int16)v15 >= (unsigned __int16)v16 )
        {
          break;
        }
      }
      v19 = (_QWORD *)*v11;
LABEL_23:
      if ( !v19 )
      {
        goto LABEL_13;
      }
      v11 = v19;
    }
    if ( (unsigned __int16)v15 > (unsigned __int16)v16 )
    {
LABEL_21:
      v19 = (_QWORD *)v11[1];
      goto LABEL_23;
    }
    v12 = 1;
    v70 = 1;
LABEL_13:
    if ( !v12 )
    {
      goto LABEL_214;
    }
    v8 = *(v11 - 1);
    if ( (v76 & 0x8000) != 0 )
    {
      i = 0;
    }
    else
    {
      if ( !v76 && !v77 && a5 == 4 )
      {
        v17 = v75;
        if ( *(char **)(v8 + 328) == v75 )
        {
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v75 + 17), 1u);
          *((_DWORD *)v17 + 1) &= ~0x4000u;
          ExReleaseResourceLite(*((PERESOURCE *)v17 + 17));
        }
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        v18 = v74;
        goto LABEL_234;
      }
LABEL_25:
      for ( i = v67; !i; i = 1 )
      {
        v21 = 1;
        if ( v10 )
        {
          NtfsPurgeFileRecordCache(a1);
        }
        if ( *(_QWORD *)(v8 + 112) )
        {
          v21 = NtfsAcquirePagingResourceExclusive(0LL, v8, v10);
          if ( v21 )
          {
            if ( NtfsAcquirePagingResourceExclusive(a1, v8, 1u) )
            {
              for ( j = 0; j < 2; ++j )
              {
                v22 = *(_QWORD *)(a1 + 8LL * j + 48);
                if ( !v22 || v22 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * j + 48) = v8;
                  break;
                }
              }
            }
            NtfsReleasePagingResourcePriv(v22, v8);
          }
        }
        if ( !v21 || !NtfsAcquireExclusiveFcb(a1, v8, 0LL, v10 != 0 ? 5 : 3) )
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
                  {
                    *(_QWORD *)(a1 + 8LL * m + 48) = 0LL;
                  }
                }
              }
              break;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v8 + 28), 1u);
          v68 = 1;
          v10 = 1;
          ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
          goto LABEL_25;
        }
        *(_DWORD *)(v8 + 4) |= 0x80000000;
        if ( v10 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
          v68 = 0;
        }
        v67 = 1;
      }
      v9 = 0;
      v12 = v70;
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
                {
                  *(_QWORD *)(a1 + 8LL * ii + 48) = 0LL;
                }
              }
            }
            break;
          }
        }
        NtfsReleaseFcbEx(a1, v8, 0);
      }
      v12 = 0;
      v70 = 0;
    }
    if ( v12 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 24), 1u);
      v74 = v8;
      if ( (*(_DWORD *)(v8 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v8, 0LL, 0LL);
        NtfsConditionallyFixupQuota(a1, (__int64 *)v8);
        if ( *(_DWORD *)(a1 + 28) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
        }
      }
      v28 = v75;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v75 + 17), 1u);
      v29 = *((_QWORD *)v28 + 4);
      if ( v29 )
      {
        ++*(_DWORD *)(v29 + 28);
        while ( 1 )
        {
          if ( !v29 )
          {
            goto LABEL_190;
          }
          if ( *(_DWORD *)(v29 + 4) == 128 )
          {
            break;
          }
LABEL_187:
          v51 = (_QWORD *)v29;
          v29 = *(_QWORD *)(v29 + 72);
          if ( v29 )
          {
            ++*(_DWORD *)(v29 + 28);
          }
          TxfDereferenceTxfScb(v51, 1);
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v28 + 17), 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (const UNICODE_STRING *)(v29 + 8), 1, v29, 0LL);
        v73 = (__int64)Scb;
        if ( Scb && *((_DWORD *)Scb + 64) == 128 )
        {
          v31 = 0;
          v71 = 0;
          v32 = 0;
          v33 = (__int64)Scb;
          _InterlockedAdd((volatile signed __int32 *)Scb + 53, 1u);
          v34 = v77;
          if ( (v77 & 1) != 0 && *((_WORD *)v75 + 72) )
          {
            goto LABEL_92;
          }
          if ( (v77 & 2) != 0 && (Scb[2] & 0x20) != 0 )
          {
            v35 = *((_QWORD *)Scb + 66);
            if ( v35 )
            {
              if ( (*(_DWORD *)(v35 + 24) & 0x800) != 0 )
              {
                goto LABEL_92;
              }
            }
          }
          if ( (v77 & 8) != 0 )
          {
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v33 + 288) + 16LL), 0LL) )
            {
              v33 = v73;
              v34 = v77;
              goto LABEL_90;
            }
LABEL_92:
            v31 = 1;
            v71 = 1;
          }
          else
          {
LABEL_90:
            if ( (v34 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v33 + 288) + 16LL), 0LL) )
            {
              goto LABEL_92;
            }
          }
          if ( (v76 & 1) != 0
            || (v76 & 0x20) != 0 && v31
            || (v76 & 4) != 0 && (*((_DWORD *)v75 + 1) & 0x2000) != 0
            || (v76 & 8) != 0
            && (*(_BYTE *)(v73 + 4) & 0x20) != 0
            && (v36 = *(_QWORD *)(v73 + 528)) != 0
            && (*(_DWORD *)(v36 + 24) & 0x800) != 0
            || (v76 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v73 + 528) + 24LL) & 0x400) != 0 && v31
            || (v76 & 0x10) != 0
            && (*(_BYTE *)(v73 + 4) & 0x20) != 0
            && (v37 = *(_QWORD *)(v73 + 528)) != 0
            && (*(_DWORD *)(v37 + 24) & 0x800) != 0
            && !v31 )
          {
            v32 = 1;
          }
          if ( v32 )
          {
            goto LABEL_118;
          }
          if ( (v76 & 0x40) != 0 )
          {
            v38 = TxfCurrentWritableVersion(v29, 1, 0);
            v39 = v38;
            if ( v38 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v38 + 152)) || *(_QWORD *)(v39 + 288) )
              {
                v32 = 1;
              }
            }
          }
          if ( v32 )
          {
LABEL_118:
            v40 = v73;
            *(_DWORD *)(v73 + 512) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v73 + 528) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(*((PERESOURCE *)v75 + 17));
            v9 = NtfsFlushUserStream(a1, v73, 0LL, 0, 0);
            v72 = v9;
            *(_DWORD *)(v73 + 512) &= ~0x40000000u;
            v41 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
            if ( v41 == -1073741432
              || v41 == -1072037845
              || v41 == -1073741496
              || (v42 = (unsigned int)(v41 + 1073741670), (unsigned int)v42 <= 0x3E)
              && (v43 = 0x4000004000000081LL, _bittest64(&v43, v42))
              || v41 == -1073741697
              || v41 == -1073741801
              || v41 == -1073741810
              || v41 == -1072037841
              || (v44 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), v44 == -1073741805)
              || v44 == -1073741202
              || v44 == -2147483626
              || v44 == -1073741435
              || v44 == -1073741667
              || v44 == -1073741790
              || v44 == -1073741811
              || v44 == -1073741661 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) & 0x20) == 0 )
              {
                goto LABEL_169;
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x34115Cu);
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = -30;
              *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) &= ~0x20u;
              v46 = *(_QWORD **)(a1 + 440);
              v47 = (char **)(v46 - 7);
              v48 = *v46;
              v49 = (_QWORD *)v46[1];
              if ( *(_QWORD **)(*v46 + 8LL) == v46 && (_QWORD *)*v49 == v46 )
              {
                *v49 = v48;
                *(_QWORD *)(v48 + 8) = v49;
                _InterlockedDecrement((volatile signed __int32 *)v47[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v47[4] + 16, 0xFFFFFFFF) == 1 )
                {
                  TxfDeleteTxfRmcb(v47[4]);
                }
                ExFreeToLookasideListEx(&TxfFcbCleanupLookasideList, v47);
LABEL_169:
                v50 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
                if ( NtfsStatusDebugFlags
                  && v50 != 294
                  && v50
                  && v50 - 298 > 1
                  && v50 < 0xFFFFFFED
                  && v50 != -1073741608
                  && v50 != -1073741802
                  && v50 != -1073741807
                  && v50 + 2147483643 > 1
                  && v50 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v50, 0x34117Bu);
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
                v45 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v45 != 294
                    && v45
                    && v45 - 298 > 1
                    && v45 < 0xFFFFFFED
                    && v45 != -1073741608
                    && v45 != -1073741802
                    && v45 != -1073741807
                    && v45 + 2147483643 > 1
                    && v45 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v45, 0x3411D3u);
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
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v75 + 17), 1u);
            *(_DWORD *)(*(_QWORD *)(v73 + 528) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v73 + 288) + 16LL), 0LL) )
            {
              *(_DWORD *)(*(_QWORD *)(v73 + 528) + 24LL) &= ~0x800u;
            }
            *(_DWORD *)(*(_QWORD *)(v73 + 528) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(*((PERESOURCE *)v75 + 17));
            NtfsWriteFileSizes(a1, v73, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 28) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v75 + 17), 1u);
          }
          else
          {
            v69 = 0;
            v9 = v72;
            v40 = v73;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
          if ( v71 )
          {
            TxfFloatNonpagedScb(a1, (_QWORD *)v40);
            *(_DWORD *)(*(_QWORD *)(v40 + 528) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v40 + 212));
        }
        else
        {
          *(_DWORD *)(v29 + 24) &= 0xFFFFF3FF;
        }
        v28 = v75;
        goto LABEL_187;
      }
LABEL_190:
      ExReleaseResourceLite(*((PERESOURCE *)v28 + 17));
      v52 = v69;
      if ( v69 && plsn1 )
      {
        if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 256)) )
        {
          TxfUpdateTxfDataAttributeMembers(
            (_DWORD *)a1,
            (LARGE_INTEGER *)v8,
            v53,
            v54,
            Timeout,
            0,
            0,
            0LL,
            plsn1,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        v52 = v69;
      }
      v55 = a5;
      if ( (a5 & 1) != 0 && v52 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x80u;
      }
      if ( (v55 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x4000u;
      }
      else if ( (v55 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
LABEL_214:
      v61 = a5;
      v28 = v75;
      if ( (a5 & 1) != 0 )
      {
        *((_DWORD *)v75 + 1) |= 0x80u;
      }
      if ( (v61 & 2) != 0 )
      {
        *((_DWORD *)v28 + 1) |= 0x4000u;
      }
      else if ( (v61 & 4) != 0 )
      {
        *((_DWORD *)v28 + 1) &= ~0x4000u;
      }
      for ( jj = *((_QWORD *)v28 + 4); jj; jj = *(_QWORD *)(jj + 72) )
      {
        *(_DWORD *)(jj + 24) &= 0xFFFFF3FF;
      }
    }
    if ( v69 )
    {
      v56 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v28 + 17), 1u);
      v57 = v28 + 104;
      v58 = *((_QWORD *)v28 + 13);
      if ( (char *)v58 != v28 + 104 )
      {
        v59 = (_QWORD *)*((_QWORD *)v28 + 14);
        if ( *(_QWORD **)(v58 + 8) != v57 || (_QWORD *)*v59 != v57 )
        {
          goto LABEL_223;
        }
        *v59 = v58;
        *(_QWORD *)(v58 + 8) = v59;
        *((_QWORD *)v28 + 14) = v28 + 104;
        *v57 = v57;
        *((CLFS_LSN *)v28 + 15) = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete(&v75);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v56 + 24) + 856LL), 0);
      v9 = v72;
    }
    if ( !v70 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      goto LABEL_233;
    }
    if ( v67 )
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
              {
                *(_QWORD *)(a1 + 8LL * mm + 48) = 0LL;
              }
            }
          }
          break;
        }
      }
    }
    NtfsDecrementFcbCloseCount(v8);
    v18 = 0LL;
    v74 = 0LL;
    *(_DWORD *)(v8 + 4) &= ~0x80000000;
    if ( v67 )
    {
      NtfsReleaseFcbEx(a1, v8, 0);
      v67 = 0;
LABEL_233:
      v18 = v74;
    }
LABEL_234:
    if ( v18 )
    {
      NtfsDecrementFcbCloseCount(v8);
      v74 = 0LL;
    }
    if ( v68 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v68 = 0;
    }
    if ( v67 )
    {
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
    }
  }
  while ( v9 == -1073741432 || v9 == -1073741608 );
  if ( v9 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v9;
  }
  v64 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v64 | 0x10000;
  TxfCompleteRequest(a1, v72 >= 0, 0);
  *(_DWORD *)(a1 + 12) &= v64 | 0xFFFEFFFF;
  return (unsigned int)v72;
}
