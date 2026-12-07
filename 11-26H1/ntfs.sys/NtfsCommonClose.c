/*
 * XREFs of NtfsCommonClose
 * Callers:
 *     NtfsFsdClose
 *     NtfsFspCloseInternal
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsDecrementCloseCounts
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     NtOfsFreeReadContext
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned int v13; // edi
  BOOL v14; // eax
  char v15; // si
  BOOL v16; // r12d
  BOOLEAN v17; // si
  int i; // eax
  unsigned int v19; // eax
  void *v20; // rcx
  char v21; // r12
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rcx
  BOOLEAN v26; // r12
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // r13
  int v30; // ecx
  char v31; // r15
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rcx
  _WORD *v42; // rcx
  bool v43; // zf
  void *v44; // rdx
  _QWORD *v45; // rcx
  void *v46; // rcx
  __int64 v47; // rax
  void *v48; // rcx
  _QWORD *v49; // rdx
  __int64 *v50; // rdx
  bool v51; // r8
  __int64 v52; // r13
  __int64 v53; // rax
  __int64 v54; // rax
  char v55; // cl
  __int64 v56; // rdx
  __int64 v57; // rcx
  _ERESOURCE *v58; // rcx
  __int64 v59; // rax
  int v60; // ecx
  __int64 v61; // rax
  _QWORD *v62; // rdi
  _QWORD *v63; // rax
  _QWORD *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  SECTION_OBJECT_POINTERS *v70; // rcx
  int v72; // eax
  char v73; // [rsp+41h] [rbp-77h]
  char v74; // [rsp+43h] [rbp-75h] BYREF
  int v75; // [rsp+44h] [rbp-74h]
  char v76; // [rsp+48h] [rbp-70h]
  bool v77; // [rsp+50h] [rbp-68h]
  char v78; // [rsp+58h] [rbp-60h]
  __int64 v79; // [rsp+60h] [rbp-58h] BYREF
  __int64 v80; // [rsp+68h] [rbp-50h]
  __int64 v81; // [rsp+70h] [rbp-48h]

  v9 = a4;
  v10 = a3;
  v11 = a2;
  v73 = 0;
  v74 = 0;
  LOBYTE(v80) = 0;
  v13 = 0;
  v75 = 0;
  v14 = (*(_DWORD *)(a1 + 12) & 1) == 0;
  v15 = 2 * v14 + 9;
  LODWORD(v79) = 2 * v14 + 9;
  while ( (*(_DWORD *)(v9 + 4) & 0x800) != 0 )
  {
    if ( !NtfsAcquireExclusiveVcb(a1, v9, 0) )
    {
      return 259LL;
    }
    v73 = 1;
LABEL_12:
    if ( !NtfsAcquireExclusiveFcb(a1, v10, 0LL, v15) )
    {
      goto LABEL_186;
    }
    v78 = 1;
    if ( (*(_DWORD *)(v11 + 512) & 0x90000) == 0x80000
      && (*(_BYTE *)(v9 + 4) & 2) == 0
      && *(_WORD *)(v10 + 188)
      && (*(_DWORD *)(v11 + 512) & 0x1000040) == 0 )
    {
      v21 = 1;
      NtfsReleaseFcbEx(a1, v10, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v10, 0LL, v15) )
      {
LABEL_186:
        NtfsReleaseVcb(a1, v9);
        return 259LL;
      }
      v78 = 1;
      v72 = *(_DWORD *)(a2 + 512);
      if ( (v72 & 0x80000) == 0 || !*(_WORD *)(v10 + 188) || (v72 & 0x1000040) != 0 )
      {
        v21 = 0;
      }
    }
    else
    {
      v21 = 0;
    }
    if ( v73 || (*(_DWORD *)(v9 + 4) & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(v10 + 296) )
      {
        goto LABEL_22;
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
      v59 = *(_QWORD *)(v10 + 296);
      if ( v59 )
      {
        v60 = (unsigned __int8)v80;
        if ( *(_DWORD *)(v59 + 248) )
        {
          v60 = 1;
        }
        LODWORD(v80) = v60;
        v15 = v79;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
      if ( *(_DWORD *)(v10 + 20) )
      {
        goto LABEL_22;
      }
      v61 = *(_QWORD *)(v10 + 328);
      if ( v61 )
      {
        if ( *(_QWORD *)(v61 + 24) )
        {
          goto LABEL_22;
        }
      }
      if ( !(_BYTE)v80
        || (*(_BYTE *)(a1 + 12) & 4) != 0
        || (*(_DWORD *)(a2 + 512) & 0x1010000) != 0
        || (*(_BYTE *)(v9 + 4) & 2) != 0 )
      {
        goto LABEL_22;
      }
      v62 = 0LL;
      while ( 1 )
      {
        v63 = (_QWORD *)(v10 + 64);
        if ( v62 )
        {
          v64 = (_QWORD *)v62[21];
        }
        else
        {
          v64 = (_QWORD *)*v63;
        }
        v62 = v64 - 21;
        if ( v64 == v63 )
        {
          v62 = 0LL;
        }
        if ( !v62 )
        {
          break;
        }
        if ( *((_DWORD *)v62 + 64) == 128 )
        {
          v70 = (SECTION_OBJECT_POINTERS *)(v62[36] + 16LL);
          if ( v70->DataSectionObject )
          {
            if ( !MmCanFileBeTruncated(v70, &NtfsLarge0) )
            {
              goto LABEL_124;
            }
          }
        }
      }
      if ( (v15 & 2) != 0 )
      {
        v13 = 259;
        v75 = 259;
        goto LABEL_157;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache(a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v65 = a1 + 152;
        v66 = *(_QWORD *)(a1 + 152);
        v67 = v10 + 80;
        if ( v66 == a1 + 152 )
        {
          break;
        }
        if ( v67 == v66 )
        {
          v68 = *(_QWORD *)v67;
          v69 = *(_QWORD **)(v10 + 88);
          if ( *(_QWORD *)(*(_QWORD *)v67 + 8LL) != v67 || *v69 != v67 )
          {
            goto LABEL_94;
          }
          *v69 = v68;
          *(_QWORD *)(v68 + 8) = v69;
          *(_QWORD *)v67 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v66 - 80, 0);
        }
      }
      if ( !*(_QWORD *)v67 )
      {
        v50 = *(__int64 **)(a1 + 160);
        if ( *v50 != v65 )
        {
          goto LABEL_94;
        }
        *(_QWORD *)v67 = v65;
        *(_QWORD *)(v10 + 88) = v50;
        *v50 = v67;
        *(_QWORD *)(a1 + 160) = v67;
      }
LABEL_124:
      v13 = v75;
LABEL_22:
      if ( !v21 )
      {
        v22 = a2;
        goto LABEL_24;
      }
      v22 = a2;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a2 + 512) &= ~0x80000u;
      if ( v13 == 259 )
      {
LABEL_157:
        if ( !v74 )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
        }
        if ( v73 )
        {
          NtfsReleaseVcbCheckDelete(a1, v9);
        }
        else
        {
          NtfsReleaseVcb(a1, v9);
        }
        if ( v13 != 259 )
        {
          if ( NtfsStatusDebugFlags
            && v13
            && v13 != 294
            && v13 - 298 > 1
            && v13 < 0xFFFFFFED
            && v13 != -1073741802
            && v13 != -1073741807
            && v13 + 2147483643 > 1
            && v13 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v13, 0x80764u);
          }
          NtfsExtendedCompleteRequestInternal(a1, 0LL, v13, 1, 1);
        }
        return v13;
      }
LABEL_24:
      if ( *(_DWORD *)(a1 + 28) )
      {
        NtfsCheckpointCurrentTransaction(a1);
      }
      if ( a6 )
      {
        v23 = *a5;
        v24 = *(_QWORD *)(v22 + 184);
        v79 = v24;
        v81 = 0LL;
        if ( v23 )
        {
          if ( (*(_DWORD *)(v23 + 8) & 1) != 0 )
          {
LABEL_29:
            if ( v23 && (*(_DWORD *)(v23 + 8) & 1) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFE);
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 104) + 64LL)) )
            {
              v26 = 0;
            }
            else
            {
              v26 = NtfsAcquireResourceShared(v25, v24, 1u);
            }
            v27 = a6 - 16;
            v28 = a2;
            v29 = *(_QWORD *)(a2 + 528);
            if ( v29 )
            {
              v81 = *(_QWORD *)(v29 + 64);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v81 + 136), 1u);
              v28 = a2;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 64), 0xFFFFFFFF) == 1
              && a6 != *(_QWORD *)(v28 + 288) + 16LL )
            {
              if ( (*(_DWORD *)(v27 + 68) & 1) != 0 )
              {
                *(_WORD *)v27 = 0;
              }
              else
              {
                ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              }
              if ( v29 )
              {
                v49 = *(_QWORD **)(v29 + 112);
                if ( v49 )
                {
                  if ( *v49 == v27 )
                  {
                    ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, v49);
                    *(_QWORD *)(v29 + 112) = 0LL;
                  }
                }
              }
            }
            if ( v81 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
            }
            if ( v26 )
            {
              if ( *(_WORD *)v79 == 1794 )
              {
                v58 = (_ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
              }
              else
              {
                v58 = *(_ERESOURCE **)(v79 + 8);
              }
              ExReleaseResourceLite(v58);
            }
            v10 = a3;
          }
        }
        else if ( (*(_DWORD *)(v24 + 4) & 4) == 0 )
        {
          goto LABEL_29;
        }
      }
      v30 = *(_DWORD *)(v10 + 4);
      v31 = (v30 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(*a5 + 8) & 4) != 0 || (v30 & 0x40000000) != 0);
      if ( *a5 )
      {
        v32 = *(_QWORD *)(*a5 + 72);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        if ( !*(_QWORD *)(*a5 + 72) )
        {
          goto LABEL_52;
        }
        v33 = *a5 + 56;
        v34 = *(_QWORD *)v33;
        v35 = *(_QWORD **)(*a5 + 64);
        if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33 || *v35 != v33 )
        {
          goto LABEL_94;
        }
        *v35 = v34;
        *(_QWORD *)(v34 + 8) = v35;
        *(_QWORD *)(*a5 + 72) = 0LL;
LABEL_52:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v36 = *a5;
        if ( *(_WORD *)*a5 == 1800 )
        {
          v45 = *(_QWORD **)(v36 + 152);
          if ( v45 )
          {
            if ( (*(_DWORD *)(v36 + 4) & 0x1000000) != 0 )
            {
              NtOfsFreeReadContext(v45);
            }
            else
            {
              ExFreePoolWithTag(v45, 0);
            }
            *(_QWORD *)(*a5 + 152) = 0LL;
            if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
            }
          }
          v46 = *(void **)(*a5 + 168);
          if ( v46 )
          {
            ExFreePoolWithTag(v46, 0);
          }
          v47 = *(_QWORD *)(*a5 + 136);
          if ( v47 )
          {
            v48 = *(void **)(v47 + 96);
            if ( v48 != (void *)(v47 + 112) )
            {
              ExFreePoolWithTag(v48, 0);
            }
            ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(*a5 + 136));
          }
        }
        if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
        }
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v37 = *a5 + 40;
        v38 = *(_QWORD *)v37;
        v39 = *(_QWORD **)(*a5 + 48);
        if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
        {
LABEL_94:
          __fastfail(3u);
        }
        *v39 = v38;
        *(_QWORD *)(v38 + 8) = v39;
        *(_QWORD *)(*a5 + 48) = 2989LL;
        *(_QWORD *)(*a5 + 40) = 2989LL;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v40 = *(_QWORD *)(*a5 + 80);
        if ( v40 )
        {
          v41 = *(_QWORD *)(v10 + 320);
          v79 = 0LL;
          if ( (*(_DWORD *)(v40 + 4) & 0x20) != 0 )
          {
            TxfTransMgrSearchAddTrans(v41, 0LL, *(_KTRANSACTION **)(v40 + 56), 84, 0LL, &v79);
            if ( v79 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v79 + 24) + 80LL), 1u);
              v57 = v79;
              if ( *(_QWORD *)(v40 + 64) == *(_QWORD *)(v79 + 304) && *(_DWORD *)(v79 + 12) >= 2u )
              {
                --*(_DWORD *)(v79 + 4);
                *(_DWORD *)(v79 + 12) = *(_DWORD *)(v79 + 12) & 1 | (2 * (*(_DWORD *)(v79 + 12) >> 1) - 2);
                v57 = v79;
              }
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v57 + 24) + 80LL));
              TxfDereferenceTransaction(&v79, 1);
            }
          }
          if ( (*(_DWORD *)(v40 + 4) & 2) == 0 )
          {
            ObDereferenceObjectDeferDelete(*(PVOID *)(v40 + 56));
            v51 = *(_DWORD *)(v40 + 36) != 0;
            v77 = v51;
            v52 = *(_QWORD *)(v40 + 8);
            v53 = *(_QWORD *)(v52 + 16);
            if ( v53 )
            {
              v54 = *(_QWORD *)(v53 + 64);
            }
            else
            {
              v54 = 0LL;
            }
            v81 = v54;
            v55 = 0;
            v76 = 0;
            do
            {
              v56 = 0LL;
              if ( v54 && !v55 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v54 + 136), 1u);
                v55 = 1;
                v76 = 1;
                v56 = 0LL;
                v51 = v77;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v52 + 4));
              if ( v51 )
              {
                --*(_DWORD *)(*(_QWORD *)(v52 + 16) + 32LL);
              }
              if ( !*(_DWORD *)(v52 + 4) )
              {
                v80 = *(_QWORD *)(v52 + 40);
                TxfDeleteTxfVscb((char *)v52);
                v55 = 0;
                v76 = 0;
                v51 = 0;
                v77 = 0;
                v56 = v80;
              }
              v52 = v56;
              v54 = v81;
            }
            while ( v56 );
            if ( v55 && v81 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
            }
            v10 = a3;
          }
          ExFreePoolWithTag(*(PVOID *)(v40 + 40), 0);
          ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)v40);
        }
        v42 = (_WORD *)*a5;
        if ( *a5 == v10 + 1008 || v42 == (_WORD *)(v10 + 1144) )
        {
          *v42 = 0;
        }
        else
        {
          v43 = *v42 == 1800;
          *v42 = 0;
          v44 = (void *)*a5;
          if ( v43 )
          {
            ExFreeToLookasideListEx(&NtfsCcbLookasideList, v44);
          }
          else
          {
            ExFreeToLookasideListEx(&NtfsCcbDataLookasideList, v44);
          }
        }
        *a5 = 0LL;
      }
      else
      {
        v32 = 0LL;
      }
      NtfsDecrementCloseCounts(a1, a2, v32, v31, a8, 0, &v74);
      v9 = a4;
      v13 = v75;
      if ( a9 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
      }
      goto LABEL_157;
    }
    NtfsReleaseFcbWithPaging(a1, v10);
    NtfsReleaseVcb(a1, v9);
    v11 = a2;
  }
  v16 = !(*(_BYTE *)(a1 + 12) & 1);
  v17 = (*(_BYTE *)(a1 + 12) & 1) != 0 && (*(_DWORD *)(a1 + 12) & 1) != 0;
  for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
  {
    v19 = i - 1;
    *(_DWORD *)(a1 + 296) = v19;
    v20 = *(void **)(a1 + 16LL * v19 + 312);
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), v17) )
  {
    v15 = v79;
    v11 = a2;
    goto LABEL_12;
  }
  if ( !v16 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  }
  return 259LL;
}
