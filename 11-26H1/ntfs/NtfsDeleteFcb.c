/*
 * XREFs of NtfsDeleteFcb @ 0x14017F4B0
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     NtfsInitializeReparseFile @ 0x140175A34 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x140175B48 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140175BDC (NtfsInitializeObjectIdFile.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1402914C0 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1400207D0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x140021020 (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1400247E0 (NtfsFreeEresource.c)
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     NtfsReleaseQuotaControl @ 0x14023351C (NtfsReleaseQuotaControl.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  __int64 *v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rcx
  char v9; // r15
  __int64 v10; // rax
  char *v11; // r14
  char v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 *v19; // rdi
  __int64 v20; // r14
  int v21; // ebp
  __int64 v22; // rax
  _QWORD *v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  char *v27; // rdi
  struct _LOOKASIDE_LIST_EX *v28; // rcx
  _QWORD *v29; // r8
  char *i; // rcx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rax
  void *v34; // rcx
  __int64 v35; // r13
  _DWORD *v36; // rbp
  __int64 v37; // r14
  __int64 v38; // rcx
  __int16 *v39; // r8
  __int16 v40; // cx
  volatile signed __int32 *v41; // rcx
  signed __int32 v42; // eax
  bool v43; // cc
  signed __int32 v44; // eax
  _QWORD *v45; // rdx
  _WORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  _BYTE *v50; // rcx
  _DWORD *v51; // rcx
  int v52; // eax
  void *v53; // rdx
  __int64 v54; // rcx
  _DWORD *v55; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  void *v59; // rcx
  __int64 v60; // rcx
  _WORD *v61; // rax
  __int64 v62; // rcx
  struct _ERESOURCE *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  _QWORD *v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  _QWORD *v71; // rdx
  __int64 v72; // [rsp+20h] [rbp-58h]
  unsigned __int64 v73; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v74; // [rsp+88h] [rbp+10h] BYREF
  char v75; // [rsp+90h] [rbp+18h] BYREF
  __int64 v76; // [rsp+98h] [rbp+20h]

  v74 = a2;
  v73 = a1;
  v3 = a2;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  if ( (v5 & 0x20) == 0 )
  {
    v7 = *v3;
    v8 = *v3;
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  v8 = *v3;
  v7 = *v3;
  if ( (*(_DWORD *)(*v3 + 4) & 0x2000000) == 0 )
    goto LABEL_3;
  v9 = 1;
LABEL_4:
  v10 = *(_QWORD *)(v8 + 96);
  v11 = &v75;
  v76 = v10;
  v12 = 0;
  v72 = (unsigned __int16)v5 & 0x8000;
  v75 = 0;
  if ( a3 )
    v11 = a3;
  if ( !*v11 )
  {
    ExAcquirePushLockExclusiveEx(v10 + 656, 0LL);
    *v11 = 1;
    v7 = *v3;
  }
  if ( !v9 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    v13 = *(_QWORD *)(v7 + 96);
    RtlAvlRemoveNode(v13 + 1344, *(_QWORD *)(v7 + 104) + 256LL);
    --*(_DWORD *)(v13 + 1352);
    v12 = 1;
    *(_DWORD *)(v7 + 4) &= ~0x40u;
  }
  v14 = *(_QWORD *)(*v3 + 328);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v59 = *(void **)(v14 + 152);
    if ( v59 )
    {
      ExFreePoolWithTag(v59, 0);
      *(_QWORD *)(v14 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
  }
  ExReleasePushLockEx(v76 + 656, 0LL);
  *v11 = 0;
  NtfsFreeSnapshotsForFcb(a1, *v3);
  v15 = *v3;
  if ( (*(_DWORD *)(*v3 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v9 )
  {
    v16 = *(_QWORD *)(v15 + 80);
    v17 = v15 + 80;
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 8) != v17 )
        goto LABEL_94;
      v18 = *(_QWORD **)(v17 + 8);
      if ( *v18 != v17 )
        goto LABEL_94;
      *v18 = v16;
      *(_QWORD *)(v16 + 8) = v18;
      *(_QWORD *)(*v3 + 80) = 0LL;
    }
  }
  do
  {
    v19 = *(__int64 **)(v6 + 40);
    v20 = *v3;
    v21 = *(unsigned __int16 *)(v6 + 34);
    if ( v19 )
    {
      if ( v21 == 1 )
        v19 = (__int64 *)(v6 + 40);
      do
      {
        v60 = *v19;
        if ( *v19 && v60 == v20 )
        {
          if ( *(_WORD *)v60 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v19);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v60 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v19 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v19);
            }
            v62 = *v19;
            if ( *(_WORD *)*v19 == 1794 )
              v63 = (struct _ERESOURCE *)(*(_QWORD *)(v62 + 104) + 64LL);
            else
              v63 = *(struct _ERESOURCE **)(v62 + 8);
            ExReleaseResourceLite(v63);
          }
          *v19 = 0LL;
          if ( *(_WORD *)(v6 + 34) == 1 )
            *(_WORD *)(v6 + 34) = 0;
        }
        ++v19;
        --v21;
      }
      while ( v21 );
      v3 = v74;
    }
    v22 = *(_QWORD *)(v6 + 144);
    if ( v6 == v22 )
      break;
    v6 = *(_QWORD *)(v6 + 144);
  }
  while ( v22 );
  v23 = (_QWORD *)v73;
  if ( *(int *)(*v3 + 176) < 0 )
    *(_DWORD *)(v73 + 436) &= ~0x8000u;
  if ( !v9 )
  {
    if ( v23[6] == *v3 )
      v23[6] = 0LL;
    if ( v23[7] == *v3 )
      v23[7] = 0LL;
    v24 = v23[18];
    if ( v24 )
    {
      if ( *(_QWORD *)(v24 + 48) == *v3 )
        *(_QWORD *)(v24 + 48) = 0LL;
      v25 = v23[18];
      if ( *(_QWORD *)(v25 + 56) == *v3 )
        *(_QWORD *)(v25 + 56) = 0LL;
    }
    if ( **(_WORD **)(*v3 + 104) == 1861 )
    {
      v26 = *(struct _ERESOURCE **)(*v3 + 112);
      if ( v26 )
      {
        NtfsFreeEresource(v26);
        *(_QWORD *)(*v3 + 112) = 0LL;
      }
    }
    v27 = *(char **)(*v3 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v27 + 64));
    if ( *(_WORD *)v27 == 1861 )
    {
      v28 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v27 + 280));
      v28 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExFreeToLookasideListEx(v28, v27);
    *(_QWORD *)(*v3 + 104) = 0LL;
  }
  if ( *(_QWORD *)(*v3 + 296) )
  {
    v29 = 0LL;
    for ( i = (char *)(v23 + 29); *((_QWORD *)i + 1) != *v3; i = *(char **)i )
    {
      if ( !*(_QWORD *)i )
        goto LABEL_43;
      v29 = i;
    }
    if ( i == (char *)(v23 + 29) )
    {
      *(_OWORD *)(i + 8) = 0LL;
      *(_OWORD *)(i + 24) = 0LL;
    }
    else
    {
      *v29 = *(_QWORD *)i;
      ExFreePoolWithTag(i, 0);
    }
LABEL_43:
    if ( !*(_QWORD *)(*(_QWORD *)(*v3 + 296) + 32LL) )
      goto LABEL_44;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v3 + 96) + 1992LL));
    v64 = *(_QWORD *)(*v3 + 296);
    v65 = *(_QWORD *)(v64 + 32);
    v66 = v64 + 32;
    if ( !v65 )
      goto LABEL_135;
    if ( *(_QWORD *)(v65 + 8) != v66 )
      goto LABEL_94;
    v67 = *(_QWORD **)(v66 + 8);
    if ( *v67 != v66 )
      goto LABEL_94;
    *v67 = v65;
    *(_QWORD *)(v65 + 8) = v67;
    v68 = *(_QWORD *)(*v3 + 296);
    v69 = *(_QWORD *)(v68 + 16);
    v70 = v68 + 16;
    if ( !v69 )
    {
LABEL_135:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v3 + 96) + 1992LL));
LABEL_44:
      v31 = *v3;
      --*(_DWORD *)(*(_QWORD *)(*v3 + 296) + 4LL);
      v32 = *(_QWORD *)(v31 + 296);
      if ( !*(_DWORD *)(v32 + 4) )
      {
        v54 = *(_QWORD *)(v32 + 48);
        if ( v54 )
        {
          if ( (*(_DWORD *)(v54 + 144) & 1) != 0 )
            FsLibRangeTrackUninitialize(v54);
          v55 = *(_DWORD **)(*(_QWORD *)(v31 + 296) + 48LL);
          if ( (v55[36] & 8) == 0 )
            ExFreePoolWithTag(v55, 0);
        }
        ExFreePoolWithTag(*(PVOID *)(v31 + 296), 0);
        *(_QWORD *)(v31 + 296) = 0LL;
      }
      *(_QWORD *)(*v3 + 296) = 0LL;
      goto LABEL_46;
    }
    if ( *(_QWORD *)(v69 + 8) == v70 )
    {
      v71 = *(_QWORD **)(v70 + 8);
      if ( *v71 == v70 )
      {
        *v71 = v69;
        *(_QWORD *)(v69 + 8) = v71;
        *(_QWORD *)(*(_QWORD *)(*v3 + 296) + 16LL) = 0LL;
        goto LABEL_135;
      }
    }
LABEL_94:
    __fastfail(3u);
  }
LABEL_46:
  v33 = *v3;
  v34 = *(void **)(*v3 + 328);
  if ( v34 )
  {
    TxfDereferenceTxfFcb(v34);
    *(_QWORD *)(*v3 + 328) = 0LL;
    v33 = *v3;
  }
  v35 = v76;
  if ( v12 )
  {
    LODWORD(v74) = 0;
    v36 = (_DWORD *)(v33 + 8);
    LODWORD(v73) = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v76 + 7400));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v35 + 7400), v36, (unsigned int *)&v74, &v73);
    if ( (_DWORD)v74 != -1
      && (_DWORD)v73 != -1
      && (v37 = *(_QWORD *)(v35 + 7480) + 16LL * (unsigned int)v74, (v38 = *(_QWORD *)(v37 + 8)) != 0)
      && (v39 = (__int16 *)(v38 + 2LL * (unsigned int)v73), (v40 = *v39) != 0)
      && (*v39 = v40 - 1, v40 == 1) )
    {
      if ( v72 )
      {
        v73 = (unsigned __int64)(unsigned int)*v36 << *(_BYTE *)(v35 + 492);
        if ( (*(_WORD *)v37)-- == 1 )
        {
          ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v37 + 8));
          *(_QWORD *)(v37 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v35 + 7400));
        v57 = *(_QWORD *)(v35 + 48);
        if ( v57 )
        {
          v58 = *(_QWORD *)(v57 + 280);
          if ( v58 )
            CcUnmapFileOffsetFromSystemCache(v58, &v73, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v37;
        NtfsMftViewAddToDelayedUnmap(v35, v36);
      }
    }
    else
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v35 + 7400));
    }
  }
  v41 = *(volatile signed __int32 **)(*v3 + 208);
  if ( v41 )
  {
    *(_QWORD *)(*v3 + 208) = 0LL;
    v42 = _InterlockedExchangeAdd(v41, 0xFFFFFFFF);
    v43 = v42 <= 1;
    v44 = v42 - 1;
    if ( v43 )
    {
      if ( v44 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v41, 0);
    }
  }
  v45 = (_QWORD *)(*v3 + 120);
  if ( *v45 )
    NtfsDereferenceQuotaControlBlock(v35, v45, 0LL);
  v46 = NtfsAddStructToRollbackList((__int64)v23, 1827, *v3, 0);
  if ( v46 )
    NtfsProcessRollbackStruct(v23, v46, 16LL);
  v47 = v23[18];
  if ( v23 != (_QWORD *)v47 )
  {
    v61 = NtfsAddStructToRollbackList(v47, 1827, *v3, 0);
    if ( v61 )
      NtfsProcessRollbackStruct(v23[18], v61, 16LL);
  }
  v48 = *v3;
  v49 = *(_QWORD *)(*v3 + 320);
  if ( v49 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*v3 + 320) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*v3 + 320));
    *(_QWORD *)(*v3 + 320) = 0LL;
    v48 = *v3;
  }
  if ( !v9 )
  {
    v50 = *(_BYTE **)(v48 + 304);
    if ( v50 )
      *v50 = 1;
  }
  if ( (*(_DWORD *)(*v3 + 4) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)(*v3 + 336));
  v51 = (_DWORD *)*v3;
  v52 = *(_DWORD *)(*v3 + 4);
  if ( v9 )
  {
    v51[1] = v52 | 0x4000000;
  }
  else if ( (v52 & 2) != 0 )
  {
    ExFreePoolWithTag(v51, 0);
  }
  else
  {
    v53 = (void *)*v3;
    if ( (v52 & 0x400) != 0 )
      ExFreeToLookasideListEx(&NtfsFcbIndexLookasideList, v53);
    else
      ExFreeToLookasideListEx(&NtfsFcbDataLookasideList, v53);
  }
  *v3 = 0LL;
}
