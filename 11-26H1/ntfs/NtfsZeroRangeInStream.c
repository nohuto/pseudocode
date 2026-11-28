/*
 * XREFs of NtfsZeroRangeInStream @ 0x140267F9C
 * Callers:
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     NtfsZeroRange @ 0x140237C94 (NtfsZeroRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001CDC0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfLogRedoZeroData @ 0x1400FC4D0 (TxfLogRedoZeroData.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeReservedClusters @ 0x1401D1B60 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsCheckForReservedClusters @ 0x1401D32BC (NtfsCheckForReservedClusters.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckLocksInZeroRange @ 0x14024F440 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x14025D24C (NtfsZeroDataInCache.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(char *Context, __int64 a2, __int64 a3, __int64 *a4, LONGLONG a5, char a6)
{
  __int64 *v6; // r14
  char v9; // r15
  char v10; // r13
  __int64 v11; // r12
  __int64 v12; // rsi
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  char v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rsi
  volatile signed __int32 *v28; // r14
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rsi
  __int64 v35; // rax
  int v36; // eax
  int v37; // r9d
  __int64 *v38; // rsi
  __int64 v39; // r15
  __int64 v40; // r14
  __int64 v41; // rdx
  int v42; // eax
  LARGE_INTEGER *v43; // r14
  int v44; // r9d
  __int16 v45; // ax
  LARGE_INTEGER v46; // rcx
  signed __int64 v47; // rsi
  LONGLONG v48; // r14
  signed __int64 v49; // rax
  __int64 v50; // rax
  int v51; // r12d
  int v52; // eax
  signed __int64 v53; // r15
  __int64 v54; // r14
  __int64 v55; // rdx
  __int64 v56; // r15
  LONGLONG v57; // rsi
  char v58; // cl
  unsigned __int64 v59; // rsi
  __int64 v60; // rsi
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  bool v65; // al
  unsigned int v66; // ecx
  unsigned int v67; // r8d
  __int64 v68; // r14
  __int64 v69; // r14
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // r8d
  __int64 v76; // rcx
  _QWORD *v77; // rdx
  signed __int64 v78; // r9
  __int64 v79; // rcx
  signed __int64 v80; // rdx
  int v81; // r9d
  signed __int64 v82; // rcx
  signed __int64 *v83; // r8
  signed __int64 v84; // r10
  __int64 v85; // rcx
  __int64 v86; // rcx
  unsigned int j; // eax
  __int64 v88; // rdx
  _QWORD *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  int v92; // eax
  SIZE_T Length; // [rsp+20h] [rbp-1A8h]
  char v95[8]; // [rsp+30h] [rbp-198h]
  char v96; // [rsp+50h] [rbp-178h]
  char v97; // [rsp+52h] [rbp-176h]
  NTSTATUS v98; // [rsp+54h] [rbp-174h] BYREF
  LARGE_INTEGER v99; // [rsp+58h] [rbp-170h] BYREF
  char v100; // [rsp+60h] [rbp-168h]
  char v101; // [rsp+61h] [rbp-167h]
  __int64 v102; // [rsp+68h] [rbp-160h] BYREF
  char v103; // [rsp+70h] [rbp-158h]
  LONGLONG v104; // [rsp+78h] [rbp-150h]
  __int64 v105; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v106; // [rsp+88h] [rbp-140h]
  __int64 v107; // [rsp+90h] [rbp-138h]
  __int64 v108; // [rsp+98h] [rbp-130h]
  __int64 v109; // [rsp+A0h] [rbp-128h]
  volatile signed __int32 *v110; // [rsp+A8h] [rbp-120h]
  __int64 v111; // [rsp+B0h] [rbp-118h]
  LONGLONG v112; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v113; // [rsp+C0h] [rbp-108h]
  __int64 v114; // [rsp+C8h] [rbp-100h]
  __int64 v115[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v116[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = a4;
  v9 = 0;
  v98 = 0;
  v10 = 0;
  v97 = 0;
  v11 = -1LL;
  v111 = -1LL;
  v12 = 0LL;
  v99.QuadPart = 0LL;
  v105 = 0LL;
  v112 = 0LL;
  memset(v115, 0, 0x58uLL);
  v96 = 0;
  v100 = 0;
  v107 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v106 = 0;
      for ( i = 0; ; ++i )
      {
        v106 = i;
        if ( i >= 2 )
          break;
        v14 = i;
        if ( *(_QWORD *)&Context[8 * i + 48] == *(_QWORD *)(a3 + 184) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive((__int64)Context, a3, 1u);
      NtfsLockFsRtlHeader((__int64)Context, a3);
      v97 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
      v10 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 512);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34246u);
      v98 = -1073741533;
      goto LABEL_246;
    }
    if ( (v15 & 0x10000) != 0 )
      break;
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 460);
      if ( v16 >= 0 )
      {
        LOBYTE(v14) = (_BYTE)v16 != 0;
        if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3425Au);
          v98 = -1073741811;
          goto LABEL_245;
        }
      }
    }
    if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x34264u);
      v98 = -1073740637;
      goto LABEL_245;
    }
    v14 = a2;
    if ( a2 )
    {
      if ( !v100 && (*((_DWORD *)Context + 109) & 0x80008) == 0 )
      {
        v17 = *(_QWORD *)(a2 + 32);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v18 = 0;
            if ( !v10 )
            {
              NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
              v10 = 1;
              v18 = 1;
              v14 = a2;
            }
            v98 = TxfSetupTransactionContextFromCcb((__int64)Context, v14, 1u, 0, 0LL);
            if ( v98 < 0 )
              goto LABEL_245;
            v107 = *((_QWORD *)Context + 50);
            v114 = v107;
            v100 = 1;
            v103 = 1;
            if ( *((_DWORD *)Context + 7) )
              NtfsCheckpointCurrentTransaction((__int64)Context);
            if ( v18 )
            {
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
              v10 = 0;
            }
            v6 = a4;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)Context, a3, 0LL);
    v19 = *(_QWORD *)(a3 + 32);
    v20 = *v6;
    if ( *v6 >= v19 || v20 >= a5 )
    {
      v21 = a2;
      goto LABEL_230;
    }
    v101 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        if ( !v10 )
        {
          NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
          v10 = 1;
        }
        memset(v115, 0, 0x58uLL);
        v96 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(_DWORD *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v115)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)Context,
            2,
            214053,
            v44,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA900034425LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x34425u);
          NtfsRaiseStatusInternal(
            (__int64)Context,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            214053LL);
        }
        NtfsConvertToNonresident((int)Context, *(_QWORD *)(a3 + 184), v115);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
LABEL_114:
      v43 = (LARGE_INTEGER *)a4;
      goto LABEL_115;
    }
    v21 = a2;
    if ( a2 )
    {
      v12 = a5 - v20;
      v102 = a5 - v20;
      v22 = a5 - v20;
      if ( a5 > v19 )
      {
        v12 = v19 - v20;
        v102 = v19 - v20;
        v22 = v19 - v20;
      }
      if ( v22 > 0x40000000 )
        v12 = 0x40000000LL;
      v102 = v12;
      v23 = NtfsCheckLocksInZeroRange(Context, *((PIRP *)Context + 14), a3, a2, v6, v12);
      v98 = v23;
      v14 = 0LL;
      if ( v23 )
      {
        if ( v23 != 264 )
          goto LABEL_245;
      }
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, a3, 1u, 0, *v6, v12, 0LL);
    NtfsReleaseExclusiveFcbList((__int64)Context);
    if ( a2 )
      NtfsUpdateFileTimestampsForModification(a2, *(_QWORD *)(a3 + 184), *(_QWORD *)(a2 + 32));
    if ( v107 )
    {
      v25 = *(_QWORD *)(a3 + 32);
      v26 = *v6;
      if ( *v6 < v25 )
      {
        v109 = 0LL;
        v110 = 0LL;
        if ( a5 <= v25 )
          v25 = a5;
        v27 = v25 - v26;
        v109 = v27;
        v28 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 528), 0, 1);
        v110 = v28;
        if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
          || (v29 = *(_QWORD *)(a3 + 528)) == 0
          || (v30 = (*(_DWORD *)(v29 + 24) & 0x800) == 0, v31 = 1, v30) )
        {
          v31 = 0;
        }
        v98 = TxfLogPriorToWrite((__int64)Context, a2, (__int64)v28, *a4, v27, 0LL, v31, *(_WORD *)(a3 + 460) & 0x80FF);
        v14 = 0LL;
        if ( v28 )
        {
          TxfDereferenceTxfVscb(v28, 0, v32, 0);
          v14 = 0LL;
        }
        if ( v98 < 0 )
          goto LABEL_230;
        if ( (*(_DWORD *)(a2 + 80) & 0x10) != 0
          || (*(_DWORD *)(a3 + 200) & 8) != 0
          || (v24 = 33023LL, (*(_WORD *)(a3 + 460) & 0x80FF) != 0) )
        {
          v6 = a4;
          TxfFlushUndoPriorToDiskWrite(Context, a2, *a4, (unsigned int)(a5 - *(_DWORD *)a4));
        }
        else
        {
          v6 = a4;
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
    {
      v33 = *v6;
      v34 = a5 - *v6;
      v102 = v34;
      v35 = *(_QWORD *)(a3 + 32);
      if ( a5 > v35 )
      {
        v34 = v35 - v33;
        v102 = v35 - v33;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        goto LABEL_80;
      v36 = NtfsCacheCoherencyFlush((__int64)Context, v24, a3, v33, v34, 1, 0);
      v98 = v36;
      if ( v36 == -1073740747 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3436Cu);
        v36 = -1073741797;
        v98 = -1073741797;
      }
      if ( v36 >= 0 )
      {
LABEL_80:
        if ( !v10 )
        {
          NtfsPurgeFileRecordCache((__int64)Context);
          NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
          v10 = 1;
        }
        memset(v115, 0, 0x58uLL);
        v96 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(_DWORD *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v115)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)Context,
            2,
            213897,
            v37,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA900034389LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x34389u);
          NtfsRaiseStatusInternal(
            (__int64)Context,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            213897LL);
        }
        LODWORD(Length) = v34;
        NtfsChangeAttributeValue((__int64)Context, *(_QWORD *)(a3 + 184), *(_DWORD *)v6, 0LL, Length, 0, 1, 0, 0, v115);
        if ( v107 && (*(_DWORD *)(v107 + 16) & 0x9000000) != 0 )
        {
          TxfLogRedoZeroData((__int64)Context, v107, a3, v6, &v102);
          v34 = v102;
        }
        NtfsCheckpointCurrentTransaction((__int64)Context);
        *v6 += v34;
LABEL_230:
        if ( !v98 && v21 && ((*(_DWORD *)(v21 + 80) & 8) != 0 || (*(_DWORD *)(v21 + 80) & 0x10) != 0) )
        {
          if ( (a6 & 1) == 0 )
          {
            if ( *(_DWORD *)(a3 + 208) != *(_DWORD *)(a3 + 204) || *(_BYTE *)(a3 + 460) )
            {
              v98 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
              NtfsNormalizeAndCleanupTransaction((__int64)Context, &v98);
              if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
              {
                if ( !v10 )
                {
                  NtfsPurgeFileRecordCache((__int64)Context);
                  NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
                  v10 = 1;
                }
                NtfsWriteFileSizes((__int64)Context, a3, 0LL, 1, 1, 0, *(_QWORD *)v95);
                NtfsCheckpointCurrentTransaction((__int64)Context);
              }
            }
            else
            {
              if ( !v10 )
              {
                NtfsPurgeFileRecordCache((__int64)Context);
                NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
                v10 = 1;
              }
              NtfsFlushAndPurgeScb((__int64)Context, a3);
            }
          }
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 232LL), NtfsLargeMax, 0, 0LL);
        }
      }
LABEL_245:
      v9 = v96;
      goto LABEL_246;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v98 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)Context, &v98);
    }
    if ( v11 != -1 )
      goto LABEL_114;
    v38 = (__int64 *)(a3 + 40);
    v39 = *(_QWORD *)(a3 + 40);
    v40 = *v6;
    if ( v40 <= v39 )
      goto LABEL_114;
    memset(v116, 0, 0x5CuLL);
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
    {
      v42 = NtfsCacheCoherencyFlush((__int64)Context, v41, a3, v39, v40 - v39, 1, 0);
      v98 = v42;
      if ( v42 == -1073740747 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x343D0u);
          v38 = (__int64 *)(a3 + 40);
        }
        v42 = -1073741797;
        v98 = -1073741797;
      }
      if ( v42 < 0 )
        goto LABEL_245;
    }
    v43 = (LARGE_INTEGER *)a4;
    if ( *a4 > *v38 )
    {
      NtfsInitializeIoContext((__int64)Context, v116, 0);
      *(_DWORD *)(*((_QWORD *)Context + 18) + 4LL) |= 2u;
      *(_QWORD *)v95 = 0LL;
      if ( !(unsigned __int8)NtfsZeroData(Context, a3, a2) )
        NtfsRaiseStatusInternal((__int64)Context, 3221225688LL, 0LL, 0LL, 214013LL);
      *(_DWORD *)(*((_QWORD *)Context + 18) + 4LL) &= ~2u;
      NtfsFreeIoContext((__int64)Context);
    }
LABEL_115:
    v45 = *(_WORD *)(a3 + 460);
    if ( v45 >= 0 && ((_BYTE)v45 == 0 || (*(_DWORD *)(a3 + 512) & 0x40000) != 0) )
    {
      v46 = *v43;
      v99 = v46;
      v47 = (v46.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v48 = v47;
      v104 = v47;
      v49 = *(_QWORD *)(a3 + 32);
      if ( v47 > v49 )
      {
        v48 = *(_QWORD *)(a3 + 32);
        v104 = v48;
        v47 = v49;
      }
      if ( v47 > a5 )
      {
        v48 = a5;
        v104 = a5;
        v47 = a5;
      }
      v12 = v47 - v46.QuadPart;
      v102 = v12;
      v50 = v12;
      if ( v46.QuadPart == v11 && v12 > 4096 )
      {
        v12 = 4096LL;
        v102 = 4096LL;
        v48 = v99.QuadPart + 4096;
        v104 = v99.QuadPart + 4096;
        v50 = 4096LL;
      }
      if ( v50 )
      {
        if ( v99.QuadPart < *(_QWORD *)(a3 + 40) )
          NtfsZeroDataInCache((__int64)Context, a3, v99.QuadPart, v12);
        if ( v48 < a5 )
          v101 = 1;
      }
LABEL_185:
      v6 = a4;
      goto LABEL_186;
    }
    v51 = 1 << *(_BYTE *)(a3 + 462);
    v52 = *(_DWORD *)(a3 + 452);
    v53 = v43->QuadPart & ~(unsigned __int64)(unsigned int)(v52 - 1);
    v99.QuadPart = v53;
    v54 = a5;
    v104 = a5;
    v55 = *(_QWORD *)(a3 + 32);
    if ( a5 >= v55 )
    {
      v54 = -v52 & (unsigned __int64)(v55 + v52 - 1);
      v104 = v54;
    }
    v56 = v53 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
    v113 = v56;
    v57 = v56;
    v108 = v56;
    while ( !(unsigned __int8)NtfsLookupAllocation((__int64)Context, a3, v57, &v112, &v105) )
    {
      v57 += v105;
      v108 = v57;
      v58 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      if ( v57 << v58 >= v54 )
      {
        v57 = v54 >> v58;
        v108 = v54 >> v58;
        break;
      }
    }
    v59 = -v51 & (unsigned __int64)v57;
    v108 = v59;
    if ( v59 != v56 )
    {
      v60 = v59 - v56;
      v105 = v60;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v56, &v105);
        v60 = v105;
      }
      v56 += v60;
      v113 = v56;
    }
    v14 = *(_QWORD *)(a3 + 192);
    LOBYTE(v14) = *(_BYTE *)(v14 + 488);
    v61 = v56 << v14;
    v99.QuadPart = v56 << v14;
    if ( v56 << v14 >= v54 )
    {
      *a4 = v54;
      v21 = a2;
      goto LABEL_230;
    }
    v62 = *a4;
    v63 = *(unsigned int *)(a3 + 452);
    v64 = v61 + v63;
    if ( v61 >= *a4 )
    {
      if ( v64 <= v54 )
      {
        v68 = v54 - v61;
        v102 = v68;
        if ( v68 > 0x40000000 )
        {
          v102 = 0x40000000LL;
          v68 = 0x40000000LL;
        }
        v12 = v68 & -(int)v63;
        v102 = v12;
        v69 = v111;
        if ( v62 == v111 && v12 > v63 )
        {
          v12 = v63;
          v102 = v63;
          v104 = v99.QuadPart + v63;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection((__int64)Context, a3, &v99, v12, 0) )
          {
            v98 = NtfsCacheCoherencyFlush((__int64)Context, v70, a3, v99.QuadPart, v12, 1, 0);
            if ( v98 == -1073740747 )
            {
              v71 = *(unsigned int *)(a3 + 452);
              if ( v12 > v71 )
              {
                v12 = (unsigned int)v71;
                v102 = *(unsigned int *)(a3 + 452);
                v104 = v99.QuadPart + v71;
              }
              if ( !NtfsPurgeCacheSection((__int64)Context, a3, &v99, v12, 0) )
              {
                if ( *a4 == v69 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3453Eu);
                  v98 = -1073741797;
                  goto LABEL_245;
                }
                v12 = 0LL;
                v102 = 0LL;
              }
            }
          }
        }
        if ( v12 )
        {
          if ( !v10 )
          {
            NtfsPurgeFileRecordCache((__int64)Context);
            NtfsAcquireExclusiveScbEx((__int64)Context, a3, 0);
            v10 = 1;
          }
          v72 = v12 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
          v105 = v56 + v72 - 1;
          if ( v56 <= v105 )
          {
            NtfsDeleteAllocation(
              (__int64)Context,
              (_FILE_OBJECT *)a2,
              (struct _CC_FILE_SIZES *)a3,
              v56,
              v56 + v72 - 1,
              1,
              1);
            if ( *(_BYTE *)(a3 + 460) )
            {
              v73 = v105 << *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
              if ( *(_QWORD *)(a3 + 464) < v73 )
                *(_QWORD *)(a3 + 464) = v73;
            }
          }
          NtfsFreeReservedClusters((__int64)Context, a3, v99.QuadPart, v12, 1);
        }
      }
      else
      {
        v12 = (unsigned int)v54 & ((_DWORD)v63 - 1);
        v102 = v12;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters((__int64)Context, a3, v99.QuadPart, v63, 0) )
          {
            NtfsAllocateDiskFullContext((__int64)Context, *(unsigned int *)(a3 + 452), 0x265000344DDLL);
            if ( NtfsStatusDebugFlags )
            {
              v67 = 214238;
LABEL_149:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v67);
            }
LABEL_150:
            v98 = -1073741697;
            goto LABEL_245;
          }
          NtfsZeroDataInCache((__int64)Context, a3, v99.QuadPart, v12);
        }
      }
      goto LABEL_185;
    }
    v12 = v63 + v61 - v62;
    v102 = v12;
    if ( v64 > v54 )
    {
      v12 = v54 - v62;
      v102 = v54 - v62;
    }
    if ( (a6 & 1) != 0 )
    {
      v6 = a4;
    }
    else
    {
      v65 = NtfsReserveClusters((__int64)Context, a3, v99.QuadPart, v63, 0);
      v66 = *(_DWORD *)(a3 + 452);
      if ( !v65 )
      {
        NtfsAllocateDiskFullContext((__int64)Context, v66, 0x264000344B3LL);
        if ( NtfsStatusDebugFlags )
        {
          v67 = 214196;
          goto LABEL_149;
        }
        goto LABEL_150;
      }
      v6 = a4;
      NtfsZeroDataInCache((__int64)Context, a3, v99.QuadPart + (*(_DWORD *)a4 & (v66 - 1)), v12);
    }
    v99.QuadPart += *(_DWORD *)v6 & (unsigned int)(*(_DWORD *)(a3 + 452) - 1);
LABEL_186:
    v74 = *(_QWORD *)(a3 + 40);
    if ( v12 + v99.QuadPart > v74 && *v6 < v74 )
    {
      FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
      *(_DWORD *)(a3 + 200) = *(_DWORD *)(a3 + 200);
      v75 = *(_DWORD *)(a3 + 200);
      if ( (v75 & 0x20000) == 0 )
        goto LABEL_200;
      v76 = v12 + v99.QuadPart;
      v77 = (_QWORD *)(a3 + 464);
      v78 = *(_QWORD *)(a3 + 464);
      if ( v78 < v12 + v99.QuadPart )
        goto LABEL_199;
      if ( *(_QWORD *)(a3 + 40) <= v76 )
        goto LABEL_200;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        if ( v76 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v75 & 0x200) != 0 && v78 != 0x7FFFFFFFFFFFFFFFLL )
            v77 = (_QWORD *)(a3 + 464);
          *v77 = v12 + v99.QuadPart;
        }
        else if ( (__int64)((v76 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v78 )
        {
          *(_QWORD *)(a3 + 464) = (v12 + v99.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
      else
      {
LABEL_199:
        *v77 = v12 + v99.QuadPart;
      }
LABEL_200:
      v79 = v12 + v99.QuadPart;
      *(_QWORD *)(a3 + 40) = v12 + v99.QuadPart;
      v80 = *(_QWORD *)(a3 + 32);
      if ( v79 > v80 )
      {
        if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
          v80 = *(_QWORD *)(a3 + 32);
        v81 = *(_DWORD *)(a3 + 200);
        v82 = v80;
        if ( (v81 & 0x20000) != 0 )
        {
          v83 = (signed __int64 *)(a3 + 464);
          v84 = *(_QWORD *)(a3 + 464);
          if ( v84 >= v80 )
          {
            if ( *(_QWORD *)(a3 + 40) <= v80 )
              goto LABEL_214;
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
            {
              if ( v80 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v80 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v84 )
                {
                  v82 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_214;
              }
              if ( (v81 & 0x200) != 0 && v84 != 0x7FFFFFFFFFFFFFFFLL )
                v83 = (signed __int64 *)(a3 + 464);
            }
          }
          v82 = *(_QWORD *)(a3 + 32);
          *v83 = v82;
        }
LABEL_214:
        *(_QWORD *)(a3 + 40) = v82;
      }
      FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
    }
    if ( v107 && (*(_DWORD *)(v107 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData((__int64)Context, v107, a3, &v99, &v102);
      v12 = v102;
    }
    NtfsCheckpointCurrentTransaction((__int64)Context);
    v11 = *v6;
    v111 = *v6;
    if ( v12 )
      *v6 = v12 + v99.QuadPart;
    if ( v97 )
    {
      NtfsUnlockFsRtlHeader((__int64)Context, a3);
      NtfsReleasePagingResourcePriv(v85, a3);
      v97 = 0;
    }
    if ( v10 )
    {
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
      v10 = 0;
    }
    if ( a2 && v101 )
      CcCanIWrite((PFILE_OBJECT)a2, 0x40000u, 1u, 0);
    v9 = v96;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3424Bu);
  v98 = -1073741202;
LABEL_246:
  if ( v98 == 259 )
  {
    if ( v97 )
      NtfsReleasePagingResourcePriv(v14, a3);
  }
  else
  {
    if ( v97 )
    {
      if ( *((_DWORD *)Context + 7) || (NtfsUnlockFsRtlHeader((__int64)Context, a3), *((_DWORD *)Context + 7)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v88 = *(_QWORD *)&Context[8 * j + 48];
          if ( !v88 || v88 == *(_QWORD *)(a3 + 184) )
          {
            *(_QWORD *)&Context[8 * j + 48] = *(_QWORD *)(a3 + 184);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v86, *(_QWORD *)(a3 + 184));
        v89 = Context + 48;
        v90 = 2LL;
        do
        {
          if ( *v89 == *(_QWORD *)(a3 + 184) )
            *v89 = 0LL;
          ++v89;
          --v90;
        }
        while ( v90 );
      }
    }
    if ( v10 )
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
    v91 = *((_QWORD *)Context + 18);
    v92 = *(_DWORD *)(v91 + 4);
    if ( (v92 & 2) != 0 )
      *(_DWORD *)(v91 + 4) = v92 & 0xFFFFFFFD;
    NtfsFreeIoContext((__int64)Context);
  }
  if ( v9 )
    NtfsCleanupAttributeContext(v14, v115);
  return (unsigned int)v98;
}
