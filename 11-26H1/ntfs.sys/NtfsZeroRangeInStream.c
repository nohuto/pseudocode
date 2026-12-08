/*
 * XREFs of NtfsZeroRangeInStream
 * Callers:
 *     NtfsZeroRange
 *     TxfRedoZeroUserRange
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeAttributeValue
 *     NtfsCheckForReservedClusters
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocation
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFreeIoContext
 *     NtfsFreeReservedClusters
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsZeroData
 *     NtfsZeroDataInCache
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogPriorToWrite
 *     TxfLogRedoZeroData
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsZeroRangeInStream(
        _QWORD *Context,
        __int64 a2,
        unsigned __int64 a3,
        __int64 *a4,
        LONGLONG a5,
        char a6)
{
  LARGE_INTEGER *v6; // r14
  char v9; // r15
  char v10; // r13
  LARGE_INTEGER v11; // r12
  __int64 v12; // rsi
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  char v18; // r14
  LONGLONG v19; // rdx
  LONGLONG QuadPart; // rax
  __int64 v21; // r15
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  LONGLONG v25; // rsi
  LARGE_INTEGER v26; // rax
  __int64 v27; // rsi
  volatile signed __int32 *v28; // r14
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rsi
  LONGLONG v35; // rax
  int v36; // eax
  __int64 v37; // r9
  char **v38; // rsi
  __int64 v39; // r15
  LARGE_INTEGER v40; // r14
  __int64 v41; // rdx
  int v42; // eax
  LARGE_INTEGER *v43; // r14
  __int64 v44; // r9
  __int16 v45; // ax
  LARGE_INTEGER v46; // rcx
  LONGLONG v47; // rsi
  LONGLONG v48; // r14
  LONGLONG v49; // rax
  __int64 v50; // rax
  int v51; // r12d
  int v52; // eax
  signed __int64 v53; // r15
  LONGLONG v54; // r14
  LONGLONG v55; // rdx
  __int64 v56; // r15
  LONGLONG v57; // rsi
  char v58; // cl
  unsigned __int64 v59; // rsi
  __int64 v60; // rsi
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // rcx
  LONGLONG v64; // rax
  bool v65; // al
  unsigned int v66; // ecx
  unsigned int v67; // r8d
  __int64 v68; // r14
  LARGE_INTEGER v69; // r14
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned __int64 v73; // rax
  LONGLONG v74; // rdx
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
  char v95; // [rsp+50h] [rbp-178h]
  char v96; // [rsp+52h] [rbp-176h]
  NTSTATUS v97; // [rsp+54h] [rbp-174h] BYREF
  LARGE_INTEGER v98; // [rsp+58h] [rbp-170h] BYREF
  char v99; // [rsp+60h] [rbp-168h]
  char v100; // [rsp+61h] [rbp-167h]
  __int64 v101; // [rsp+68h] [rbp-160h] BYREF
  char v102; // [rsp+70h] [rbp-158h]
  LONGLONG v103; // [rsp+78h] [rbp-150h]
  __int64 v104; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v105; // [rsp+88h] [rbp-140h]
  LONGLONG v106; // [rsp+90h] [rbp-138h]
  __int64 v107; // [rsp+98h] [rbp-130h]
  __int64 v108; // [rsp+A0h] [rbp-128h]
  volatile signed __int32 *v109; // [rsp+A8h] [rbp-120h]
  LARGE_INTEGER v110; // [rsp+B0h] [rbp-118h]
  LONGLONG v111; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v112; // [rsp+C0h] [rbp-108h]
  LONGLONG v113; // [rsp+C8h] [rbp-100h]
  PVOID v114[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v115[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v9 = 0;
  v97 = 0;
  v10 = 0;
  v96 = 0;
  v11.QuadPart = -1LL;
  v110.QuadPart = -1LL;
  v12 = 0LL;
  v98.QuadPart = 0LL;
  v104 = 0LL;
  v111 = 0LL;
  memset(v114, 0, 0x58uLL);
  v95 = 0;
  v99 = 0;
  v106 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v105 = 0;
      for ( i = 0; ; ++i )
      {
        v105 = i;
        if ( i >= 2 )
        {
          break;
        }
        v14 = i;
        if ( Context[i + 6] == *(_QWORD *)(a3 + 184) )
        {
          goto LABEL_9;
        }
      }
      NtfsAcquirePagingResourceExclusive((__int64)Context, a3, 1u);
      NtfsLockFsRtlHeader((__int64)Context, a3);
      v96 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v10 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 512);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34246u);
      }
      v97 = STATUS_FILE_DELETED;
      goto LABEL_246;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      break;
    }
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 460);
      if ( v16 >= 0 )
      {
        LOBYTE(v14) = (_BYTE)v16 != 0;
        if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3425Au);
          }
          v97 = STATUS_INVALID_PARAMETER;
          goto LABEL_245;
        }
      }
    }
    if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x34264u);
      }
      v97 = STATUS_FILE_PROTECTED_UNDER_DPL;
      goto LABEL_245;
    }
    v14 = a2;
    if ( a2 )
    {
      if ( !v99 && (*((_DWORD *)Context + 109) & 0x80008) == 0 )
      {
        v17 = *(_QWORD *)(a2 + 32);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v18 = 0;
            if ( !v10 )
            {
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v10 = 1;
              v18 = 1;
              v14 = a2;
            }
            v97 = TxfSetupTransactionContextFromCcb((__int64)Context, (PFILE_OBJECT)v14, 1, 0, 0LL);
            if ( v97 < 0 )
            {
              goto LABEL_245;
            }
            v106 = Context[50];
            v113 = v106;
            v99 = 1;
            v102 = 1;
            if ( *((_DWORD *)Context + 7) )
            {
              NtfsCheckpointCurrentTransaction((__int64)Context);
            }
            if ( v18 )
            {
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
              v10 = 0;
            }
            v6 = (LARGE_INTEGER *)a4;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)Context, a3, 0LL);
    }
    v19 = *(_QWORD *)(a3 + 32);
    QuadPart = v6->QuadPart;
    if ( v6->QuadPart >= v19 || QuadPart >= a5 )
    {
      v21 = a2;
      goto LABEL_230;
    }
    v100 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        if ( !v10 )
        {
          NtfsAcquireExclusiveScbEx(Context, a3, 0);
          v10 = 1;
        }
        memset(v114, 0, 0x58uLL);
        v95 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(unsigned int *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v114)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)Context,
            2,
            0xA900034425LL,
            v44,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, 0xA900034425LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x34425u);
          }
          NtfsRaiseStatusInternal(
            (__int64)Context,
            -1073741566,
            *(_QWORD *)(a3 + 184) + 8,
            *(_QWORD *)(a3 + 184),
            214053LL);
        }
        NtfsConvertToNonresident((__int64)Context, *(_QWORD *)(a3 + 184), (_DWORD *)v114[0], 1, v114);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
LABEL_114:
      v43 = (LARGE_INTEGER *)a4;
      goto LABEL_115;
    }
    v21 = a2;
    if ( a2 )
    {
      v12 = a5 - QuadPart;
      v101 = a5 - QuadPart;
      v22 = a5 - QuadPart;
      if ( a5 > v19 )
      {
        v12 = v19 - QuadPart;
        v101 = v19 - QuadPart;
        v22 = v19 - QuadPart;
      }
      if ( v22 > 0x40000000 )
      {
        v12 = 0x40000000LL;
      }
      v101 = v12;
      v23 = NtfsCheckLocksInZeroRange(Context, (PIRP)Context[14], a3, (_FILE_OBJECT *)a2, v6, v12);
      v97 = v23;
      v14 = 0LL;
      if ( v23 )
      {
        if ( v23 != STATUS_OPLOCK_BREAK_IN_PROGRESS )
        {
          goto LABEL_245;
        }
      }
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, a3, 1, 0, v6->QuadPart, v12, 0LL);
    NtfsReleaseExclusiveFcbList((__int64)Context);
    if ( a2 )
    {
      NtfsUpdateFileTimestampsForModification((PFILE_OBJECT)a2, *(_QWORD *)(a3 + 184), *(_QWORD *)(a2 + 32));
    }
    if ( v106 )
    {
      v25 = *(_QWORD *)(a3 + 32);
      v26 = *v6;
      if ( v6->QuadPart < v25 )
      {
        v108 = 0LL;
        v109 = 0LL;
        if ( a5 <= v25 )
        {
          v25 = a5;
        }
        v27 = v25 - v26.QuadPart;
        v108 = v27;
        v28 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 528), 0, 1);
        v109 = v28;
        if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
          || (v29 = *(_QWORD *)(a3 + 528)) == 0
          || (v30 = (*(_DWORD *)(v29 + 24) & 0x800) == 0, v31 = 1, v30) )
        {
          v31 = 0;
        }
        v97 = TxfLogPriorToWrite(
                (__int64)Context,
                (PFILE_OBJECT)a2,
                (__int64)v28,
                *a4,
                v27,
                0LL,
                v31,
                *(_WORD *)(a3 + 460) & 0x80FF);
        v14 = 0LL;
        if ( v28 )
        {
          TxfDereferenceTxfVscb(v28, 0, v32, 0);
          v14 = 0LL;
        }
        if ( v97 < 0 )
        {
          goto LABEL_230;
        }
        if ( (*(_DWORD *)(a2 + 80) & 0x10) != 0
          || (*(_DWORD *)(a3 + 200) & 8) != 0
          || (v24 = 33023LL, (*(_WORD *)(a3 + 460) & 0x80FF) != 0) )
        {
          v6 = (LARGE_INTEGER *)a4;
          TxfFlushUndoPriorToDiskWrite(Context, (PFILE_OBJECT)a2, *a4, (unsigned int)(a5 - *(_DWORD *)a4));
        }
        else
        {
          v6 = (LARGE_INTEGER *)a4;
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
    {
      v33 = v6->QuadPart;
      v34 = a5 - v6->QuadPart;
      v101 = v34;
      v35 = *(_QWORD *)(a3 + 32);
      if ( a5 > v35 )
      {
        v34 = v35 - v33;
        v101 = v35 - v33;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        goto LABEL_80;
      }
      v36 = NtfsCacheCoherencyFlush((__int64)Context, v24, a3, v33, v34, 1, 0);
      v97 = v36;
      if ( v36 == -1073740747 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3436Cu);
        }
        v36 = -1073741797;
        v97 = STATUS_UNABLE_TO_DELETE_SECTION;
      }
      if ( v36 >= 0 )
      {
LABEL_80:
        if ( !v10 )
        {
          NtfsPurgeFileRecordCache((__int64)Context);
          NtfsAcquireExclusiveScbEx(Context, a3, 0);
          v10 = 1;
        }
        memset(v114, 0, 0x58uLL);
        v95 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(unsigned int *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v114)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)Context,
            2,
            0xA900034389LL,
            v37,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, 0xA900034389LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x34389u);
          }
          NtfsRaiseStatusInternal(
            (__int64)Context,
            -1073741566,
            *(_QWORD *)(a3 + 184) + 8,
            *(_QWORD *)(a3 + 184),
            213897LL);
        }
        LODWORD(Length) = v34;
        NtfsChangeAttributeValue(Context, *(LARGE_INTEGER **)(a3 + 184), v6->LowPart, 0LL, Length, 0, 1, 0, 0, v114);
        if ( v106 && (*(_DWORD *)(v106 + 16) & 0x9000000) != 0 )
        {
          TxfLogRedoZeroData((__int64)Context, v106, a3, v6, &v101);
          v34 = v101;
        }
        NtfsCheckpointCurrentTransaction((__int64)Context);
        v6->QuadPart += v34;
LABEL_230:
        if ( !v97 && v21 && ((*(_DWORD *)(v21 + 80) & 8) != 0 || (*(_DWORD *)(v21 + 80) & 0x10) != 0) )
        {
          if ( (a6 & 1) == 0 )
          {
            if ( *(_DWORD *)(a3 + 208) != *(_DWORD *)(a3 + 204) || *(_BYTE *)(a3 + 460) )
            {
              v97 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
              NtfsNormalizeAndCleanupTransaction((__int64)Context, &v97);
              if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
              {
                if ( !v10 )
                {
                  NtfsPurgeFileRecordCache((__int64)Context);
                  NtfsAcquireExclusiveScbEx(Context, a3, 0);
                  v10 = 1;
                }
                NtfsWriteFileSizes((__int64)Context, a3, 0LL, 1, 1, 0);
                NtfsCheckpointCurrentTransaction((__int64)Context);
              }
            }
            else
            {
              if ( !v10 )
              {
                NtfsPurgeFileRecordCache((__int64)Context);
                NtfsAcquireExclusiveScbEx(Context, a3, 0);
                v10 = 1;
              }
              NtfsFlushAndPurgeScb(Context, a3);
            }
          }
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 232LL), NtfsLargeMax, 0, 0LL);
        }
      }
LABEL_245:
      v9 = v95;
      goto LABEL_246;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v97 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)Context, &v97);
    }
    if ( v11.QuadPart != -1 )
    {
      goto LABEL_114;
    }
    v38 = (char **)(a3 + 40);
    v39 = *(_QWORD *)(a3 + 40);
    v40 = *v6;
    if ( v40.QuadPart <= v39 )
    {
      goto LABEL_114;
    }
    memset(v115, 0, 0x5CuLL);
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
    {
      v42 = NtfsCacheCoherencyFlush((__int64)Context, v41, a3, v39, v40.QuadPart - v39, 1, 0);
      v97 = v42;
      if ( v42 == -1073740747 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x343D0u);
          v38 = (char **)(a3 + 40);
        }
        v42 = -1073741797;
        v97 = STATUS_UNABLE_TO_DELETE_SECTION;
      }
      if ( v42 < 0 )
      {
        goto LABEL_245;
      }
    }
    v43 = (LARGE_INTEGER *)a4;
    if ( *a4 > (__int64)*v38 )
    {
      NtfsInitializeIoContext((__int64)Context, v115, 0);
      *(_DWORD *)(Context[18] + 4LL) |= 2u;
      if ( !NtfsZeroData((__int64)Context, a3, (PFILE_OBJECT)a2, *v38, *a4 - (_QWORD)*v38, 0LL, 0LL) )
      {
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 214013LL);
      }
      *(_DWORD *)(Context[18] + 4LL) &= ~2u;
      NtfsFreeIoContext((__int64)Context);
    }
LABEL_115:
    v45 = *(_WORD *)(a3 + 460);
    if ( v45 >= 0 && ((_BYTE)v45 == 0 || (*(_DWORD *)(a3 + 512) & 0x40000) != 0) )
    {
      v46 = *v43;
      v98 = v46;
      v47 = (v46.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v48 = v47;
      v103 = v47;
      v49 = *(_QWORD *)(a3 + 32);
      if ( v47 > v49 )
      {
        v48 = *(_QWORD *)(a3 + 32);
        v103 = v48;
        v47 = v49;
      }
      if ( v47 > a5 )
      {
        v48 = a5;
        v103 = a5;
        v47 = a5;
      }
      v12 = v47 - v46.QuadPart;
      v101 = v12;
      v50 = v12;
      if ( v46.QuadPart == v11.QuadPart && v12 > 4096 )
      {
        v12 = 4096LL;
        v101 = 4096LL;
        v48 = v98.QuadPart + 4096;
        v103 = v98.QuadPart + 4096;
        v50 = 4096LL;
      }
      if ( v50 )
      {
        if ( v98.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache((__int64)Context, a3, v98.QuadPart, v12);
        }
        if ( v48 < a5 )
        {
          v100 = 1;
        }
      }
LABEL_185:
      v6 = (LARGE_INTEGER *)a4;
      goto LABEL_186;
    }
    v51 = 1 << *(_BYTE *)(a3 + 462);
    v52 = *(_DWORD *)(a3 + 452);
    v53 = v43->QuadPart & ~(unsigned __int64)(unsigned int)(v52 - 1);
    v98.QuadPart = v53;
    v54 = a5;
    v103 = a5;
    v55 = *(_QWORD *)(a3 + 32);
    if ( a5 >= v55 )
    {
      v54 = -v52 & (unsigned __int64)(v55 + v52 - 1);
      v103 = v54;
    }
    v56 = v53 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
    v112 = v56;
    v57 = v56;
    v107 = v56;
    while ( !(unsigned __int8)NtfsLookupAllocation((__int64)Context, a3, v57, &v111, &v104) )
    {
      v57 += v104;
      v107 = v57;
      v58 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      if ( v57 << v58 >= v54 )
      {
        v57 = v54 >> v58;
        v107 = v54 >> v58;
        break;
      }
    }
    v59 = -v51 & (unsigned __int64)v57;
    v107 = v59;
    if ( v59 != v56 )
    {
      v60 = v59 - v56;
      v104 = v60;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v56, &v104);
        v60 = v104;
      }
      v56 += v60;
      v112 = v56;
    }
    v14 = *(_QWORD *)(a3 + 192);
    LOBYTE(v14) = *(_BYTE *)(v14 + 488);
    v61 = v56 << v14;
    v98.QuadPart = v56 << v14;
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
        v101 = v68;
        if ( v68 > 0x40000000 )
        {
          v101 = 0x40000000LL;
          v68 = 0x40000000LL;
        }
        v12 = v68 & -(int)v63;
        v101 = v12;
        v69 = v110;
        if ( v62 == v110.QuadPart && v12 > v63 )
        {
          v12 = v63;
          v101 = v63;
          v103 = v98.QuadPart + v63;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection((__int64)Context, (__int64 *)a3, &v98, v12, 0) )
          {
            v97 = NtfsCacheCoherencyFlush((__int64)Context, v70, a3, v98.QuadPart, v12, 1, 0);
            if ( v97 == STATUS_PURGE_FAILED )
            {
              v71 = *(unsigned int *)(a3 + 452);
              if ( v12 > v71 )
              {
                v12 = (unsigned int)v71;
                v101 = *(unsigned int *)(a3 + 452);
                v103 = v98.QuadPart + v71;
              }
              if ( !NtfsPurgeCacheSection((__int64)Context, (__int64 *)a3, &v98, v12, 0) )
              {
                if ( *a4 == v69.QuadPart )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3453Eu);
                  }
                  v97 = STATUS_UNABLE_TO_DELETE_SECTION;
                  goto LABEL_245;
                }
                v12 = 0LL;
                v101 = 0LL;
              }
            }
          }
        }
        if ( v12 )
        {
          if ( !v10 )
          {
            NtfsPurgeFileRecordCache((__int64)Context);
            NtfsAcquireExclusiveScbEx(Context, a3, 0);
            v10 = 1;
          }
          v72 = v12 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
          v104 = v56 + v72 - 1;
          if ( v56 <= v104 )
          {
            NtfsDeleteAllocation((__int64)Context, (_FILE_OBJECT *)a2, (_CC_FILE_SIZES *)a3, v56, v56 + v72 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 460) )
            {
              v73 = v104 << *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
              if ( *(_QWORD *)(a3 + 464) < v73 )
              {
                *(_QWORD *)(a3 + 464) = v73;
              }
            }
          }
          NtfsFreeReservedClusters((__int64)Context, a3, v98.QuadPart, v12, 1);
        }
      }
      else
      {
        v12 = (unsigned int)v54 & ((_DWORD)v63 - 1);
        v101 = v12;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters((__int64)Context, a3, v98.QuadPart, v63, 0) )
          {
            NtfsAllocateDiskFullContext((__int64)Context, *(unsigned int *)(a3 + 452), 0x265000344DDLL);
            if ( NtfsStatusDebugFlags )
            {
              v67 = 214238;
LABEL_149:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v67);
            }
LABEL_150:
            v97 = STATUS_DISK_FULL;
            goto LABEL_245;
          }
          NtfsZeroDataInCache((__int64)Context, a3, v98.QuadPart, v12);
        }
      }
      goto LABEL_185;
    }
    v12 = v63 + v61 - v62;
    v101 = v12;
    if ( v64 > v54 )
    {
      v12 = v54 - v62;
      v101 = v54 - v62;
    }
    if ( (a6 & 1) != 0 )
    {
      v6 = (LARGE_INTEGER *)a4;
    }
    else
    {
      v65 = NtfsReserveClusters((__int64)Context, a3, v98.QuadPart, v63, 0);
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
      v6 = (LARGE_INTEGER *)a4;
      NtfsZeroDataInCache((__int64)Context, a3, v98.QuadPart + (*(_DWORD *)a4 & (v66 - 1)), v12);
    }
    v98.QuadPart += v6->LowPart & (*(_DWORD *)(a3 + 452) - 1);
LABEL_186:
    v74 = *(_QWORD *)(a3 + 40);
    if ( v12 + v98.QuadPart > v74 && v6->QuadPart < v74 )
    {
      FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
      *(_DWORD *)(a3 + 200) = *(_DWORD *)(a3 + 200);
      v75 = *(_DWORD *)(a3 + 200);
      if ( (v75 & 0x20000) == 0 )
      {
        goto LABEL_200;
      }
      v76 = v12 + v98.QuadPart;
      v77 = (_QWORD *)(a3 + 464);
      v78 = *(_QWORD *)(a3 + 464);
      if ( v78 < v12 + v98.QuadPart )
      {
        goto LABEL_199;
      }
      if ( *(_QWORD *)(a3 + 40) <= v76 )
      {
        goto LABEL_200;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        if ( v76 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v75 & 0x200) != 0 && v78 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v77 = (_QWORD *)(a3 + 464);
          }
          *v77 = v12 + v98.QuadPart;
        }
        else if ( (__int64)((v76 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v78 )
        {
          *(_QWORD *)(a3 + 464) = (v12 + v98.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
      else
      {
LABEL_199:
        *v77 = v12 + v98.QuadPart;
      }
LABEL_200:
      v79 = v12 + v98.QuadPart;
      *(_QWORD *)(a3 + 40) = v12 + v98.QuadPart;
      v80 = *(_QWORD *)(a3 + 32);
      if ( v79 > v80 )
      {
        if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
        {
          v80 = *(_QWORD *)(a3 + 32);
        }
        v81 = *(_DWORD *)(a3 + 200);
        v82 = v80;
        if ( (v81 & 0x20000) != 0 )
        {
          v83 = (signed __int64 *)(a3 + 464);
          v84 = *(_QWORD *)(a3 + 464);
          if ( v84 >= v80 )
          {
            if ( *(_QWORD *)(a3 + 40) <= v80 )
            {
              goto LABEL_214;
            }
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
              {
                v83 = (signed __int64 *)(a3 + 464);
              }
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
    if ( v106 && (*(_DWORD *)(v106 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData((__int64)Context, v106, a3, &v98, &v101);
      v12 = v101;
    }
    NtfsCheckpointCurrentTransaction((__int64)Context);
    v11 = *v6;
    v110 = *v6;
    if ( v12 )
    {
      v6->QuadPart = v12 + v98.QuadPart;
    }
    if ( v96 )
    {
      NtfsUnlockFsRtlHeader((__int64)Context, a3);
      NtfsReleasePagingResourcePriv(v85, a3);
      v96 = 0;
    }
    if ( v10 )
    {
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
      v10 = 0;
    }
    if ( a2 && v100 )
    {
      CcCanIWrite((PFILE_OBJECT)a2, 0x40000u, 1u, 0);
    }
    v9 = v95;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3424Bu);
  }
  v97 = STATUS_VOLUME_DISMOUNTED;
LABEL_246:
  if ( v97 == STATUS_PENDING )
  {
    if ( v96 )
    {
      NtfsReleasePagingResourcePriv(v14, a3);
    }
  }
  else
  {
    if ( v96 )
    {
      if ( *((_DWORD *)Context + 7) || (NtfsUnlockFsRtlHeader((__int64)Context, a3), *((_DWORD *)Context + 7)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v88 = Context[j + 6];
          if ( !v88 || v88 == *(_QWORD *)(a3 + 184) )
          {
            Context[j + 6] = *(_QWORD *)(a3 + 184);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v86, *(_QWORD *)(a3 + 184));
        v89 = Context + 6;
        v90 = 2LL;
        do
        {
          if ( *v89 == *(_QWORD *)(a3 + 184) )
          {
            *v89 = 0LL;
          }
          ++v89;
          --v90;
        }
        while ( v90 );
      }
    }
    if ( v10 )
    {
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 184), 0);
    }
    v91 = Context[18];
    v92 = *(_DWORD *)(v91 + 4);
    if ( (v92 & 2) != 0 )
    {
      *(_DWORD *)(v91 + 4) = v92 & 0xFFFFFFFD;
    }
    NtfsFreeIoContext((__int64)Context);
  }
  if ( v9 )
  {
    NtfsCleanupAttributeContext(v14, v114);
  }
  return (unsigned int)v97;
}
