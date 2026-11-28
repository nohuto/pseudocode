/*
 * XREFs of NtfsCommonClose @ 0x140167CB0
 * Callers:
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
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
  int v14; // esi
  BOOL v15; // r12d
  BOOLEAN v16; // si
  int i; // eax
  unsigned int v18; // eax
  void *v19; // rcx
  char v20; // r12
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rcx
  BOOLEAN v25; // r12
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r13
  int v29; // ecx
  char v30; // r15
  __int64 v31; // r12
  __int64 v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rcx
  _WORD *v41; // rcx
  bool v42; // zf
  void *v43; // rdx
  void *v44; // rcx
  void *v45; // rcx
  __int64 v46; // rax
  void *v47; // rcx
  _QWORD *v48; // rdx
  __int64 *v49; // rdx
  bool v50; // r8
  __int64 v51; // r13
  __int64 v52; // rax
  __int64 v53; // rax
  char v54; // cl
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  struct _ERESOURCE *v58; // rcx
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
  v14 = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  LODWORD(v79) = v14;
  while ( (*(_DWORD *)(v9 + 4) & 0x800) != 0 )
  {
    if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, v9, 0LL) )
      return 259LL;
    v73 = 1;
LABEL_12:
    if ( !NtfsAcquireExclusiveFcb(a1, v10, 0LL, v14) )
      goto LABEL_186;
    v78 = 1;
    if ( (*(_DWORD *)(v11 + 512) & 0x90000) == 0x80000
      && (*(_BYTE *)(v9 + 4) & 2) == 0
      && *(_WORD *)(v10 + 188)
      && (*(_DWORD *)(v11 + 512) & 0x1000040) == 0 )
    {
      v20 = 1;
      NtfsReleaseFcbEx(a1, v10, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v10, 0LL, v14) )
      {
LABEL_186:
        NtfsReleaseVcb(a1, v9);
        return 259LL;
      }
      v78 = 1;
      v72 = *(_DWORD *)(a2 + 512);
      if ( (v72 & 0x80000) == 0 || !*(_WORD *)(v10 + 188) || (v72 & 0x1000040) != 0 )
        v20 = 0;
    }
    else
    {
      v20 = 0;
    }
    if ( v73 || (*(_DWORD *)(v9 + 4) & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(v10 + 296) )
        goto LABEL_22;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
      v59 = *(_QWORD *)(v10 + 296);
      if ( v59 )
      {
        v60 = (unsigned __int8)v80;
        if ( *(_DWORD *)(v59 + 248) )
          v60 = 1;
        LODWORD(v80) = v60;
        LOBYTE(v14) = v79;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
      if ( *(_DWORD *)(v10 + 20) )
        goto LABEL_22;
      v61 = *(_QWORD *)(v10 + 328);
      if ( v61 )
      {
        if ( *(_QWORD *)(v61 + 24) )
          goto LABEL_22;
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
          v64 = (_QWORD *)v62[21];
        else
          v64 = (_QWORD *)*v63;
        v62 = v64 - 21;
        if ( v64 == v63 )
          v62 = 0LL;
        if ( !v62 )
          break;
        if ( *((_DWORD *)v62 + 64) == 128 )
        {
          v70 = (SECTION_OBJECT_POINTERS *)(v62[36] + 16LL);
          if ( v70->DataSectionObject )
          {
            if ( !MmCanFileBeTruncated(v70, &NtfsLarge0) )
              goto LABEL_124;
          }
        }
      }
      if ( (v14 & 2) != 0 )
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
          break;
        if ( v67 == v66 )
        {
          v68 = *(_QWORD *)v67;
          v69 = *(_QWORD **)(v10 + 88);
          if ( *(_QWORD *)(*(_QWORD *)v67 + 8LL) != v67 || *v69 != v67 )
            goto LABEL_94;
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
        v49 = *(__int64 **)(a1 + 160);
        if ( *v49 != v65 )
          goto LABEL_94;
        *(_QWORD *)v67 = v65;
        *(_QWORD *)(v10 + 88) = v49;
        *v49 = v67;
        *(_QWORD *)(a1 + 160) = v67;
      }
LABEL_124:
      v13 = v75;
LABEL_22:
      if ( !v20 )
      {
        v21 = a2;
        goto LABEL_24;
      }
      v21 = a2;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a2 + 512) &= ~0x80000u;
      if ( v13 == 259 )
      {
LABEL_157:
        if ( !v74 )
          NtfsReleaseFcbWithPaging(a1, v10);
        if ( v73 )
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, v9);
        else
          NtfsReleaseVcb(a1, v9);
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
          NtfsExtendedCompleteRequestInternal(a1, 0LL, v13, 1u, 1);
        }
        return v13;
      }
LABEL_24:
      if ( *(_DWORD *)(a1 + 28) )
        NtfsCheckpointCurrentTransaction(a1);
      if ( a6 )
      {
        v22 = *a5;
        v23 = *(_QWORD *)(v21 + 184);
        v79 = v23;
        v81 = 0LL;
        if ( v22 )
        {
          if ( (*(_DWORD *)(v22 + 8) & 1) != 0 )
          {
LABEL_29:
            if ( v22 && (*(_DWORD *)(v22 + 8) & 1) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v22 + 8), 0xFFFFFFFE);
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL)) )
              v25 = 0;
            else
              v25 = NtfsAcquireResourceShared(v24, v23, 1u);
            v26 = a6 - 16;
            v27 = a2;
            v28 = *(_QWORD *)(a2 + 528);
            if ( v28 )
            {
              v81 = *(_QWORD *)(v28 + 64);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v81 + 136), 1u);
              v27 = a2;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 64), 0xFFFFFFFF) == 1
              && a6 != *(_QWORD *)(v27 + 288) + 16LL )
            {
              if ( (*(_DWORD *)(v26 + 68) & 1) != 0 )
                *(_WORD *)v26 = 0;
              else
                ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              if ( v28 )
              {
                v48 = *(_QWORD **)(v28 + 112);
                if ( v48 )
                {
                  if ( *v48 == v26 )
                  {
                    ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, v48);
                    *(_QWORD *)(v28 + 112) = 0LL;
                  }
                }
              }
            }
            if ( v81 )
              ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
            if ( v25 )
            {
              if ( *(_WORD *)v79 == 1794 )
                v58 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
              else
                v58 = *(struct _ERESOURCE **)(v79 + 8);
              ExReleaseResourceLite(v58);
            }
            v10 = a3;
          }
        }
        else if ( (*(_DWORD *)(v23 + 4) & 4) == 0 )
        {
          goto LABEL_29;
        }
      }
      v29 = *(_DWORD *)(v10 + 4);
      v30 = (v29 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(*a5 + 8) & 4) != 0 || (v29 & 0x40000000) != 0);
      if ( *a5 )
      {
        v31 = *(_QWORD *)(*a5 + 72);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        if ( !*(_QWORD *)(*a5 + 72) )
          goto LABEL_52;
        v32 = *a5 + 56;
        v33 = *(_QWORD *)v32;
        v34 = *(_QWORD **)(*a5 + 64);
        if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 || *v34 != v32 )
          goto LABEL_94;
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        *(_QWORD *)(*a5 + 72) = 0LL;
LABEL_52:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v35 = *a5;
        if ( *(_WORD *)*a5 == 1800 )
        {
          v44 = *(void **)(v35 + 152);
          if ( v44 )
          {
            if ( (*(_DWORD *)(v35 + 4) & 0x1000000) != 0 )
              NtOfsFreeReadContext(v44);
            else
              ExFreePoolWithTag(v44, 0);
            *(_QWORD *)(*a5 + 152) = 0LL;
            if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
          }
          v45 = *(void **)(*a5 + 168);
          if ( v45 )
            ExFreePoolWithTag(v45, 0);
          v46 = *(_QWORD *)(*a5 + 136);
          if ( v46 )
          {
            v47 = *(void **)(v46 + 96);
            if ( v47 != (void *)(v46 + 112) )
              ExFreePoolWithTag(v47, 0);
            ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(*a5 + 136));
          }
        }
        if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
          ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v36 = *a5 + 40;
        v37 = *(_QWORD *)v36;
        v38 = *(_QWORD **)(*a5 + 48);
        if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != v36 || *v38 != v36 )
LABEL_94:
          __fastfail(3u);
        *v38 = v37;
        *(_QWORD *)(v37 + 8) = v38;
        *(_QWORD *)(*a5 + 48) = 2989LL;
        *(_QWORD *)(*a5 + 40) = 2989LL;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        v39 = *(_QWORD *)(*a5 + 80);
        if ( v39 )
        {
          v40 = *(_QWORD *)(v10 + 320);
          v79 = 0LL;
          if ( (*(_DWORD *)(v39 + 4) & 0x20) != 0 )
          {
            TxfTransMgrSearchAddTrans(v40, 0LL, *(_QWORD *)(v39 + 56), 84LL, 0LL, &v79);
            if ( v79 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v79 + 24) + 80LL), 1u);
              v56 = v79;
              if ( *(_QWORD *)(v39 + 64) == *(_QWORD *)(v79 + 304) && *(_DWORD *)(v79 + 12) >= 2u )
              {
                --*(_DWORD *)(v79 + 4);
                *(_DWORD *)(v79 + 12) = *(_DWORD *)(v79 + 12) & 1 | (2 * (*(_DWORD *)(v79 + 12) >> 1) - 2);
                v56 = v79;
              }
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v56 + 24) + 80LL));
              LOBYTE(v57) = 1;
              TxfDereferenceTransaction(&v79, v57);
            }
          }
          if ( (*(_DWORD *)(v39 + 4) & 2) == 0 )
          {
            ObDereferenceObjectDeferDelete(*(PVOID *)(v39 + 56));
            v50 = *(_DWORD *)(v39 + 36) != 0;
            v77 = v50;
            v51 = *(_QWORD *)(v39 + 8);
            v52 = *(_QWORD *)(v51 + 16);
            if ( v52 )
              v53 = *(_QWORD *)(v52 + 64);
            else
              v53 = 0LL;
            v81 = v53;
            v54 = 0;
            v76 = 0;
            do
            {
              v55 = 0LL;
              if ( v53 && !v54 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v53 + 136), 1u);
                v54 = 1;
                v76 = 1;
                v55 = 0LL;
                v50 = v77;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v51 + 4));
              if ( v50 )
                --*(_DWORD *)(*(_QWORD *)(v51 + 16) + 32LL);
              if ( !*(_DWORD *)(v51 + 4) )
              {
                v80 = *(_QWORD *)(v51 + 40);
                TxfDeleteTxfVscb((PVOID)v51);
                v54 = 0;
                v76 = 0;
                v50 = 0;
                v77 = 0;
                v55 = v80;
              }
              v51 = v55;
              v53 = v81;
            }
            while ( v55 );
            if ( v54 && v81 )
              ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
            v10 = a3;
          }
          ExFreePoolWithTag(*(PVOID *)(v39 + 40), 0);
          ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)v39);
        }
        v41 = (_WORD *)*a5;
        if ( *a5 == v10 + 1008 || v41 == (_WORD *)(v10 + 1144) )
        {
          *v41 = 0;
        }
        else
        {
          v42 = *v41 == 1800;
          *v41 = 0;
          v43 = (void *)*a5;
          if ( v42 )
            ExFreeToLookasideListEx(&NtfsCcbLookasideList, v43);
          else
            ExFreeToLookasideListEx(&NtfsCcbDataLookasideList, v43);
        }
        *a5 = 0LL;
      }
      else
      {
        v31 = 0LL;
      }
      NtfsDecrementCloseCounts(a1, a2, v31, v30, a8, 0, &v74);
      v9 = a4;
      v13 = v75;
      if ( a9 )
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
      goto LABEL_157;
    }
    NtfsReleaseFcbWithPaging(a1, v10);
    NtfsReleaseVcb(a1, v9);
    v11 = a2;
  }
  v15 = !(*(_BYTE *)(a1 + 12) & 1);
  v16 = (*(_BYTE *)(a1 + 12) & 1) != 0 && (*(_DWORD *)(a1 + 12) & 1) != 0;
  for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
  {
    v18 = i - 1;
    *(_DWORD *)(a1 + 296) = v18;
    v19 = *(void **)(a1 + 16LL * v18 + 312);
    if ( v19 )
    {
      CcUnpinData(v19);
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), v16) )
  {
    v14 = v79;
    v11 = a2;
    goto LABEL_12;
  }
  if ( !v15 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
  return 259LL;
}
