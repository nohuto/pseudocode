/*
 * XREFs of TxfDeleteFile @ 0x1C01ADDB4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0021754 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C004161C (TxfLongAndShortFromRemovedNamePair.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F0640 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0127EE0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsDeleteNormalizedName @ 0x1C01A7F90 (NtfsDeleteNormalizedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01AF730 (TxfFillLogRecFileNameAttribute.c)
 *     TxfRemoveLink @ 0x1C01B44B0 (TxfRemoveLink.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01C0478 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  char *v10; // r12
  _QWORD *v11; // r15
  _QWORD *v12; // r13
  bool v13; // bl
  char v14; // al
  __int64 v15; // rbx
  struct _ERESOURCE *v16; // rcx
  _WORD *PoolWithTag; // rbx
  __int64 v18; // rax
  int v19; // ecx
  __int16 v20; // dx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r9
  _WORD *v26; // rax
  _QWORD *v27; // r12
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  _WORD *v32; // rax
  int v33; // ecx
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  _QWORD *v38; // rbx
  __int64 i; // rax
  _QWORD *v40; // r12
  _QWORD *v41; // rbx
  _DWORD *v42; // rbx
  void *v43; // rcx
  struct _ERESOURCE *v44; // rcx
  _QWORD *v45; // rcx
  int v46; // [rsp+20h] [rbp-2E8h]
  int v47; // [rsp+20h] [rbp-2E8h]
  char v48; // [rsp+70h] [rbp-298h] BYREF
  char v49; // [rsp+71h] [rbp-297h]
  char v50; // [rsp+72h] [rbp-296h]
  bool v51; // [rsp+73h] [rbp-295h]
  char v52[4]; // [rsp+74h] [rbp-294h] BYREF
  _WORD v53[2]; // [rsp+78h] [rbp-290h] BYREF
  int v54; // [rsp+7Ch] [rbp-28Ch]
  _QWORD *MatchingLcbPair; // [rsp+80h] [rbp-288h]
  int v56; // [rsp+88h] [rbp-280h] BYREF
  PVOID Entry; // [rsp+90h] [rbp-278h]
  __int64 v58; // [rsp+98h] [rbp-270h]
  _WORD *v59; // [rsp+A0h] [rbp-268h]
  __int64 v60; // [rsp+A8h] [rbp-260h]
  __int64 v61; // [rsp+B0h] [rbp-258h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+B8h] [rbp-250h]
  __int64 v63; // [rsp+C0h] [rbp-248h] BYREF
  char *v64; // [rsp+C8h] [rbp-240h]
  _QWORD *v65; // [rsp+D0h] [rbp-238h]
  __int64 v66; // [rsp+D8h] [rbp-230h]
  __int64 v67; // [rsp+E0h] [rbp-228h]
  __int64 v68[3]; // [rsp+E8h] [rbp-220h] BYREF
  __int64 v69; // [rsp+100h] [rbp-208h] BYREF
  __int64 v70; // [rsp+108h] [rbp-200h]
  __int64 v71; // [rsp+110h] [rbp-1F8h]
  _QWORD v72[14]; // [rsp+120h] [rbp-1E8h] BYREF
  int v73; // [rsp+190h] [rbp-178h] BYREF
  __int64 v74; // [rsp+198h] [rbp-170h]
  __int16 v75; // [rsp+1A0h] [rbp-168h]
  __int16 v76; // [rsp+1A2h] [rbp-166h]
  _BYTE *v77; // [rsp+1A8h] [rbp-160h]
  _QWORD v78[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v79; // [rsp+240h] [rbp-C8h]
  char v80; // [rsp+241h] [rbp-C7h]
  _BYTE v81[46]; // [rsp+242h] [rbp-C6h] BYREF
  _WORD *v82; // [rsp+270h] [rbp-98h] BYREF
  int v83; // [rsp+278h] [rbp-90h]

  v54 = a4;
  v61 = a1;
  v67 = a2;
  v10 = a5;
  v64 = a5;
  v11 = a6;
  v70 = (__int64)a6;
  v68[1] = (__int64)a6;
  v66 = a7;
  v60 = *(_QWORD *)(a3 + 24);
  v71 = v60;
  MatchingLcbPair = *(_QWORD **)(a1 + 360);
  v12 = *(_QWORD **)(a2 + 88);
  v58 = 0LL;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  Entry = 0LL;
  memset(v72, 0, sizeof(v72));
  v52[0] = *(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL);
  v59 = 0LL;
  v13 = *(_WORD *)(a2 + 174) == 1;
  v51 = v13;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v72[1] = &v72[4];
    v72[3] = &v72[7];
    LODWORD(v72[0]) = 1572864;
    LODWORD(v72[2]) = 3407872;
    v11 = v72;
  }
  v65 = v11;
  if ( !a5 )
  {
    v48 = 0;
    v10 = &v48;
    v64 = &v48;
  }
  v14 = v54;
  if ( (v54 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v50 = 1;
    v14 = v54;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v60);
    v49 = 1;
  }
  if ( !*v10 )
  {
    if ( !v13 )
      goto LABEL_18;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL));
    *v10 = 1;
    v48 = 1;
  }
  if ( v13 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(1LL, v12[19], 1u);
    v58 = v12[19];
    v15 = v58;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v12, 2, (_DWORD)MatchingLcbPair, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v12, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v15 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 96) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v15 + 8);
    ExReleaseResourceLite(v16);
    v58 = 0LL;
  }
LABEL_18:
  TxfRemoveLink(a1, v66);
  TxfLongAndShortFromRemovedNamePair((__int64)v11, &v69, v68);
  v56 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v59 = PoolWithTag;
  v82 = PoolWithTag;
  v83 = 200;
  v53[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (MatchingLcbPair[2] & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 288);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v82,
    (unsigned int)v53,
    (unsigned int)&v56,
    (__int64)(PoolWithTag + 48),
    v60);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 288);
  v18 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(v18 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v82,
      (unsigned int)v53,
      (unsigned int)&v56,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v18 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v82,
    (unsigned int)v53,
    (unsigned int)&v56,
    (_DWORD)PoolWithTag + 112,
    a2,
    v69,
    v68[0],
    v52[0]);
  v19 = (*(_DWORD *)(a2 + 160) >> 28) & 1 | (unsigned __int16)PoolWithTag[98];
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  v20 = (4 * (v54 & 1)) | v19;
  PoolWithTag[98] = v20;
  if ( v51 )
    PoolWithTag[98] = v20 | 0x40;
  v21 = *(_QWORD *)(a2 + 296);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x100) != 0 )
    PoolWithTag[98] |= 2u;
  LODWORD(v66) = (*(_BYTE *)PoolWithTag & 2) != 0 ? v56 : 0;
  v63 = TxfTransWriteLogArray((_DWORD)MatchingLcbPair, (unsigned int)&v82, v53[0], 0, a1, 1, 1, v66, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(v60 + 168),
    0LL,
    v22,
    v46,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v60 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v63,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v23,
    v24,
    v47,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v63,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v51 )
  {
    v79 = TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 288), (__int64)v81);
    v25 = *(_QWORD *)(a2 + 280);
    v78[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 80) + 168LL) + 8LL);
    v80 = 0;
    v73 = 0;
    v74 = 0LL;
    v75 = 2 * v79;
    v76 = v75;
    v77 = v81;
    NtfsAddLink(a1, 0, 0, *(_QWORD *)(v25 + 80), a2, (__int64)v78, 0LL, v52, 0LL, 0LL, (__int64)&v73, 0LL);
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    ++v26[47];
    ++v26[48];
    *((_DWORD *)v26 + 1) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    if ( v51 )
    {
      v27 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      Entry = v27;
      memset(v27, 0, 0x28uLL);
      v27[3] = *(_QWORD *)(a2 + 288);
      v27[2] = *(_QWORD *)(a2 + 216);
      v28 = *(_QWORD *)(a2 + 296);
      v27[4] = v28;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v27[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v27[4] + 40LL) + 16LL) + 6240LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(MatchingLcbPair[3] + 80LL), 1u);
      v29 = MatchingLcbPair;
      v30 = MatchingLcbPair + 22;
      v31 = (_QWORD *)MatchingLcbPair[23];
      *v27 = MatchingLcbPair + 22;
      v27[1] = v31;
      if ( (_QWORD *)*v31 != v30 )
        __fastfail(3u);
      *v31 = v27;
      v30[1] = v27;
      ExReleaseResourceLite((PERESOURCE)(v29[3] + 80LL));
      v32 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 296), 1);
      v33 = *((_DWORD *)v32 + 1);
      if ( (v33 & 2) == 0 )
      {
        *((_QWORD *)v32 + 4) = v27;
        *((_DWORD *)v32 + 1) = v33 | 2;
      }
      Entry = 0LL;
      v10 = v64;
    }
  }
  v34 = v54;
  if ( (v54 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v37 = v12[5];
    if ( v37 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(v12[5] + 168LL));
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v12[6]);
    if ( v48 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
      *v10 = 0;
      v48 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1, v35, v36);
    v34 = v54;
  }
  if ( (v34 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v38 = (_QWORD *)(a2 + 56);
      if ( (_QWORD *)*v38 != v38 )
      {
        for ( i = *v38 - 152LL; ; i = *v40 - 152LL )
        {
          v40 = (_QWORD *)(i + 152);
          if ( (_QWORD *)(i + 152) == v38 )
            break;
          if ( *(_DWORD *)(i + 240) == 160 )
          {
            if ( *(_WORD *)(i + 632) )
              NtfsDeleteNormalizedName(i);
          }
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL), 1u);
    NtfsRemovePrefixSafe(a3);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL), 1u);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 88LL) + 4976LL), *(_DWORD *)(a3 + 200), a3);
      *(_DWORD *)(a3 + 200) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
    }
    *(_DWORD *)(a3 + 4) |= 2u;
    *(_DWORD *)(a3 + 196) = 0;
    *(_DWORD *)(a3 + 172) = 0;
    v41 = MatchingLcbPair;
    if ( MatchingLcbPair )
    {
      FsRtlAcquireHeaderMutex(MatchingLcbPair[3] + 104LL);
      _InterlockedAdd((volatile signed __int32 *)(v41[3] + 144LL), 1u);
      NtfsRemovePrefixSafe((__int64)MatchingLcbPair);
      _InterlockedAdd((volatile signed __int32 *)(v41[3] + 144LL), 1u);
      FsRtlReleaseHeaderMutex(v41[3] + 104LL);
      v42 = MatchingLcbPair;
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[5] + 88LL) + 4976LL),
          *((_DWORD *)MatchingLcbPair + 50),
          (__int64)MatchingLcbPair);
        v42[50] = 0;
        v42[1] &= ~0x20u;
      }
      v42[1] |= 2u;
      v42[49] = 0;
      v42[43] = 0;
    }
    PoolWithTag = v59;
  }
  if ( Entry )
  {
    v43 = (void *)*((_QWORD *)Entry + 4);
    if ( v43 )
      TxfDereferenceTxfFcb(v43);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v58 )
  {
    if ( *(_WORD *)v58 == 1794 )
      v44 = (struct _ERESOURCE *)(*(_QWORD *)(v58 + 96) + 64LL);
    else
      v44 = *(struct _ERESOURCE **)(v58 + 8);
    ExReleaseResourceLite(v44);
  }
  if ( v49 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v60 + 168));
  if ( v50 )
    NtfsReleaseFcb(a1, a2);
  if ( !v70 )
  {
    v45 = (_QWORD *)v11[3];
    if ( v45 != v11 + 7 )
      ExFreePoolWithTag(v45, 0);
    v11[1] = v11 + 4;
    v11[3] = v11 + 7;
    *(_DWORD *)v11 = 1572864;
    *((_DWORD *)v11 + 4) = 3407872;
  }
  if ( v48 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
}
