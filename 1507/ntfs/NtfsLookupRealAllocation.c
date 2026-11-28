/*
 * XREFs of NtfsLookupRealAllocation @ 0x1C000BD60
 * Callers:
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0185E48 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxx @ 0x1C0032A54 (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsLookupRealAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG *a4,
        PLONGLONG SectorCountFromLbn,
        __int64 *a6,
        PULONG a7)
{
  __int64 v7; // rsi
  unsigned __int8 v9; // r13
  __int64 v10; // r14
  PULONG v11; // r12
  __int64 v12; // rax
  __int64 i; // rax
  __int64 v14; // rax
  unsigned int v15; // r8d
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // r15d
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 *v21; // rax
  __int64 v22; // r14
  PLONGLONG v23; // r12
  __int64 *v24; // rax
  PSLIST_ENTRY j; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  PVOID **v29; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rcx
  PLONGLONG v35; // r15
  int v36; // r9d
  __int64 v37; // rbx
  char v38; // cl
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // r8
  int v42; // r9d
  char v43; // al
  unsigned __int64 v44; // r9
  bool v45; // r10
  __int64 v46; // rdx
  void *v47; // r8
  __int64 v48; // rsi
  unsigned __int8 v49; // al
  __int64 v50; // rcx
  __int64 v51; // rbx
  char *v52; // rsi
  char *v53; // r15
  char *v54; // rbx
  __int64 v55; // rcx
  bool v56; // sf
  __int64 v57; // r8
  __int64 v58; // rdx
  char v59; // al
  __int64 v60; // rdx
  char v61; // bl
  PLONGLONG v62; // r13
  char v63; // al
  int v64; // r9d
  __int64 v65; // r8
  LONGLONG v66; // r11
  __int64 v67; // rsi
  __int64 v68; // rdx
  char v69; // al
  LONGLONG v70; // r11
  char v71; // al
  struct _ERESOURCE *v72; // rcx
  __int64 v73; // rcx
  unsigned __int8 v74; // dl
  PULONG v75; // rsi
  _SLIST_ENTRY *Next; // rcx
  PVOID **v77; // rcx
  int StartingLbn; // [rsp+68h] [rbp-158h]
  int SectorCountFromStartingLbn; // [rsp+70h] [rbp-150h]
  ULONG *Index; // [rsp+78h] [rbp-148h]
  PULONG v81; // [rsp+80h] [rbp-140h]
  size_t v82; // [rsp+88h] [rbp-138h]
  char v83; // [rsp+98h] [rbp-128h]
  bool v84; // [rsp+99h] [rbp-127h]
  char v85; // [rsp+9Ah] [rbp-126h]
  char v86; // [rsp+9Bh] [rbp-125h]
  bool v87; // [rsp+9Ch] [rbp-124h]
  char v88; // [rsp+9Dh] [rbp-123h]
  __int64 v89; // [rsp+A0h] [rbp-120h]
  LONGLONG v90; // [rsp+A8h] [rbp-118h]
  LONGLONG v91; // [rsp+B0h] [rbp-110h]
  __int64 v92; // [rsp+B8h] [rbp-108h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+C8h] [rbp-F8h] BYREF
  char *v95; // [rsp+D0h] [rbp-F0h]
  LONGLONG v96; // [rsp+D8h] [rbp-E8h]
  __int64 v97; // [rsp+E0h] [rbp-E0h]
  LONGLONG v98; // [rsp+E8h] [rbp-D8h]
  __int64 v99; // [rsp+F0h] [rbp-D0h]
  __int64 v100; // [rsp+F8h] [rbp-C8h]
  __int64 v101; // [rsp+100h] [rbp-C0h]
  __int64 v102; // [rsp+108h] [rbp-B8h]
  __int64 v103; // [rsp+110h] [rbp-B0h]
  LONGLONG v104; // [rsp+118h] [rbp-A8h]
  __int64 v105; // [rsp+120h] [rbp-A0h]
  __int64 v106[19]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v108; // [rsp+1D8h] [rbp+18h] BYREF
  PLONGLONG Lbn; // [rsp+1E0h] [rbp+20h]

  Lbn = a4;
  v108 = a3;
  v7 = a3;
  v93 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v9 = 0;
  v85 = 0;
  v10 = (__int64)a6;
  v11 = a7;
  v84 = a6 || a7;
  v83 = 0;
  v86 = 0;
  v91 = 0LL;
  Interval.QuadPart = 0LL;
  LODWORD(v89) = 0;
  v12 = *(_QWORD *)(a1 + 104);
  v87 = *(_BYTE *)(v12 + 24) == 13 && *(_BYTE *)(v12 + 25) == 1;
  for ( i = a2 + 416; ; i = a2 + 416 )
  {
    v14 = ExAcquireAutoExpandPushLockShared(i, 0LL);
    v90 = v14;
    v15 = 0;
    v16 = *(_DWORD *)(a2 + 396) - 1;
    v17 = *(_QWORD *)(a2 + 408);
    while ( 1 )
    {
      while ( 1 )
      {
        v18 = (v16 + v15) >> 1;
        v19 = 32LL * v18;
        if ( *(_QWORD *)(v19 + v17) <= v7 || !v18 )
          break;
        v16 = v18 - 1;
      }
      if ( *(_QWORD *)(v19 + v17 + 8) >= v7 || v18 == *(_DWORD *)(a2 + 396) - 1 )
        break;
      v15 = v18 + 1;
    }
    v20 = *(_QWORD *)(32LL * v18 + v17 + 16);
    if ( v20 )
    {
      v21 = *(__int64 **)(v20 + 24);
      if ( v7 <= v21[1] && v7 >= *v21 )
      {
        v22 = 32LL * v18;
        Index = v11;
        v23 = SectorCountFromLbn;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(v20 + 32),
                v7 - *(_QWORD *)(v17 + v22),
                Lbn,
                SectorCountFromLbn,
                0LL,
                0LL,
                Index) )
        {
          if ( Lbn )
            *Lbn = -1LL;
          if ( v23 )
            *v23 = *(_QWORD *)(*(_QWORD *)(a2 + 408) + v22 + 8) - v7 + 1;
          v75 = a7;
          if ( a7 )
            *v75 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v20 + 32));
        }
        v24 = a6;
        if ( a6 )
        {
          *a6 = v20;
          if ( !v18 )
            *v24 = 1LL;
        }
        if ( *(_QWORD *)(v20 + 8) && KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          for ( j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
                j;
                j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
          {
            Next = j[1].Next;
            if ( *((_DWORD *)&Next->Next + 2) != 1 || ((__int64)Next->Next[31].Next & 0x400000) != 0 )
            {
              *((_QWORD *)&j->Next + 1) = 0LL;
            }
            else
            {
              v77 = (PVOID **)qword_1C00708E8;
              j->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
              *((_QWORD *)&j->Next + 1) = v77;
              if ( *v77 != &NtfsMcbLruQueue )
                __fastfail(3u);
              *v77 = (PVOID *)&j->Next;
              qword_1C00708E8 = (__int64)j;
              ++NtfsMcbCurrentLevel;
            }
          }
          v26 = *(_QWORD **)(v20 + 8);
          if ( v26 )
          {
            v27 = *(_QWORD *)v20;
            if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || *v26 != v20 )
              __fastfail(3u);
            *v26 = v27;
            *(_QWORD *)(v27 + 8) = v26;
            *(_QWORD *)(v20 + 8) = 0LL;
            v28 = --NtfsMcbCurrentLevel;
          }
          else
          {
            v28 = NtfsMcbCurrentLevel;
          }
          if ( *(_DWORD *)(a2 + 392) != 1 || (*(_DWORD *)(*(_QWORD *)(a2 + 384) + 496LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(v20 + 8) = 0LL;
          }
          else
          {
            v29 = (PVOID **)qword_1C00708E8;
            *(_QWORD *)v20 = &NtfsMcbLruQueue;
            *(_QWORD *)(v20 + 8) = v29;
            if ( *v29 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v29 = (PVOID *)v20;
            qword_1C00708E8 = v20;
            NtfsMcbCurrentLevel = v28 + 1;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
        ExReleaseAutoExpandPushLockShared(v90, 0LL);
        return *Lbn != -1;
      }
      v14 = v90;
    }
    if ( v10 )
    {
      *(_QWORD *)v10 = v20;
      if ( !v18 )
        *(_QWORD *)v10 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    v74 = 0;
    v32 = v93;
    if ( a2 == *(_QWORD *)(v93 + 48) || a2 == *(_QWORD *)(v93 + 192) )
    {
      if ( !v87 || (v33 = a1, (*(_DWORD *)(v93 + 4) & 0x100) != 0) && a1 != *(_QWORD *)(a1 + 104) )
      {
LABEL_193:
        *SectorCountFromLbn = 0x7FFFFFFFFFFFFFFFLL - v108;
        return v74;
      }
    }
    else
    {
      v33 = a1;
    }
    if ( (*(_DWORD *)(v93 + 4) & 0x10) != 0 )
      goto LABEL_193;
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v31, a2, 0) )
      goto LABEL_46;
    if ( (unsigned int)v89 >= 0xB )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v33, 3221225626LL, 66264LL);
      NtfsRaiseStatusInternal(v33, -1073741670, 0, *(_QWORD *)(a2 + 168), 66264LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        Interval.QuadPart = -10000000LL;
      else
        Interval.QuadPart *= 2LL;
    }
    else
    {
      Interval.QuadPart = -100000LL;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    LODWORD(v89) = v89 + 1;
    v7 = v108;
  }
  if ( *(_WORD *)a2 == 1794 )
    v34 = a2;
  else
    v34 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v34 + 96) + 64LL), 1u);
  v32 = v93;
LABEL_46:
  v100 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v106, 0, 0x58uLL);
  LOBYTE(v35) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          v33,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)&v108,
                          0,
                          0LL,
                          0,
                          (__int64)v106)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v37 = v106[0];
    v89 = v106[0];
    v38 = *(_BYTE *)(v32 + 472);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v39 = *(__int64 *)(a2 + 24) >> v38;
      LOBYTE(v10) = 0;
    }
    else
    {
      v39 = *(__int64 *)(v106[0] + 40) >> v38;
      LOBYTE(v10) = 1;
    }
    v87 = v10;
    v97 = v39;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v9 = 1;
      v85 = 1;
    }
    v90 = v102;
    v11 = (PULONG)a1;
    goto LABEL_52;
  }
  LOBYTE(v39) = 16;
  NtfsAttachCorruption_BadFRS(v33, 2, 66320, v36, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
  NtfsAttachRepairInfoPriv(v33, 512LL, 0LL, 0xA900010310LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v33, 3221225730LL, 66320LL);
  NtfsRaiseStatusInternal(v33, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66320LL);
  while ( !(_BYTE)v10 && (v11[1] & 4) != 0 )
  {
LABEL_56:
    v105 = v41;
    v100 = v40;
    v43 = NtfsDefineNtfsMcbRange(a2 + 384, v40, v41, v9);
    v45 = v84;
    if ( !v43 )
    {
      LOBYTE(v35) = 1;
      v83 = 1;
      if ( v84 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v11, 3221225626LL, 66417LL);
        NtfsRaiseStatusInternal((_DWORD)v11, -1073741670, 0, 0, 66417LL);
LABEL_134:
        NtfsAttachCorruption_BadFRS((_DWORD)v11, 2, 66455, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v11, 256LL, 0LL, 0xC800010397LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v11, 3221225730LL, 66455LL);
        NtfsRaiseStatusInternal((_DWORD)v11, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66455LL);
LABEL_137:
        v48 = 0xCA000103CBLL;
        NtfsAttachCorruption_BadFRS(a1, 2, 66507, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103CBLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66507LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66507LL);
        goto LABEL_140;
      }
    }
    v46 = v89;
    v10 = *(_QWORD *)(v89 + 16);
    v103 = v10;
    v47 = 0LL;
    v101 = 0LL;
    v48 = v89 + *(unsigned __int16 *)(v89 + 32);
    v95 = (char *)v48;
    v88 = 0;
    while ( 2 )
    {
      v49 = *(_BYTE *)v48;
      if ( *(_BYTE *)v48 )
      {
        v99 = v10;
        if ( v10 < 0 )
          goto LABEL_134;
        v50 = v49 & 0xF;
        v51 = v49 >> 4;
        v52 = (char *)(v48 + 1);
        v95 = v52;
        v92 = 0LL;
        if ( (unsigned int)(v50 - 1) > 7
          || (unsigned int)v51 > 8
          || (v11 = (PULONG)(unsigned int)v51,
              v44 = v46 + *(unsigned int *)(v46 + 4),
              (unsigned __int64)&v52[v50 + 1 + v51] > v44)
          || (v53 = &v52[v49 & 0xF], *(v53 - 1) < 0) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 66489, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103B9LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66489LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66489LL);
          goto LABEL_146;
        }
        memmove(&v92, v52, v49 & 0xF);
        v48 = (__int64)v53;
        v95 = v53;
        v10 += v92;
        v103 = v10;
        v46 = v89;
        if ( v10 - 1 > *(_QWORD *)(v89 + 24) )
          goto LABEL_137;
        if ( (_DWORD)v51 )
        {
          v92 = 0LL;
          v54 = &v53[v51];
          v55 = 0LL;
          if ( *(v54 - 1) < 0 )
            v55 = -1LL;
          v92 = v55;
          memmove(&v92, v53, (unsigned int)v11);
          v48 = (__int64)v54;
          v95 = v54;
          v56 = v92 + v101 < 0;
          v57 = v92 + v101;
          v101 += v92;
          v45 = v84;
          if ( v56 )
          {
            LOBYTE(v35) = v83;
LABEL_73:
            v46 = v89;
            goto LABEL_74;
          }
          v58 = v99;
          v44 = v10 - v99;
          if ( v84 )
          {
LABEL_70:
            LOBYTE(v35) = v83;
            if ( !v83 )
            {
              LOBYTE(SectorCountFromStartingLbn) = v45;
              LOBYTE(StartingLbn) = v9;
              v59 = NtfsAddNtfsMcbEntry(a2 + 384, v58, v57, v44, StartingLbn, SectorCountFromStartingLbn);
              v45 = v84;
              if ( v59 )
              {
                v88 = 1;
              }
              else
              {
                LOBYTE(v35) = 1;
                v83 = 1;
              }
            }
            goto LABEL_73;
          }
          if ( v99 <= v108 && v10 > v108 )
          {
            v90 = v108 + v57 - v99;
            v102 = v90;
            v66 = v10 - v108;
            v96 = v10 - v108;
            v86 = 1;
LABEL_91:
            v91 = v66;
            goto LABEL_70;
          }
          if ( !v86 )
            goto LABEL_70;
          v70 = v91;
          if ( v99 != v91 + v108 || v90 == -1 || v57 != v91 + v90 )
            goto LABEL_70;
LABEL_140:
          v66 = v44 + v70;
          v96 = v66;
          goto LABEL_91;
        }
        v45 = v84;
        if ( v84 )
          goto LABEL_102;
        if ( v99 <= v108 && v10 > v108 )
        {
          v91 = v10 - v108;
          v96 = v10 - v108;
          v90 = -1LL;
          v102 = -1LL;
          v86 = 1;
          goto LABEL_102;
        }
        if ( v86 && v90 == -1 && v99 == v91 + v108 )
        {
          v91 += v10 - v99;
          v96 = v91;
          LOBYTE(v35) = v83;
        }
        else
        {
LABEL_102:
          LOBYTE(v35) = v83;
        }
LABEL_74:
        v11 = (PULONG)a1;
        v47 = 0LL;
        continue;
      }
      break;
    }
    if ( !(_BYTE)v35 && !v88 )
    {
      LOBYTE(SectorCountFromStartingLbn) = v45;
      LOBYTE(StartingLbn) = v9;
      v71 = NtfsAddNtfsMcbEntry(a2 + 384, v98, -1LL, 1LL, StartingLbn, SectorCountFromStartingLbn);
      v47 = 0LL;
      if ( !v71 )
      {
LABEL_146:
        LOBYTE(v35) = 1;
        v83 = 1;
      }
    }
    v60 = v108;
    if ( v108 < v10 )
    {
LABEL_78:
      if ( v9 )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v61 = 0;
        v60 = v108;
      }
      else
      {
        v61 = v85;
      }
      if ( v86 )
      {
        *Lbn = v90;
        *SectorCountFromLbn = v91;
        v65 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v90 == -1 )
          goto LABEL_122;
      }
      else
      {
        v35 = SectorCountFromLbn;
        v62 = Lbn;
        v63 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v60, Lbn, SectorCountFromLbn, 0LL, 0LL, a6, a7);
        v65 = 0x7FFFFFFFFFFFFFFFLL;
        if ( !v63 )
        {
          LOBYTE(v39) = 0;
          if ( v10 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v93 + 464)) >> *(_BYTE *)(v93 + 472) )
          {
            v10 = 0x7FFFFFFFFFFFFFFFLL;
            v103 = 0x7FFFFFFFFFFFFFFFLL;
          }
          if ( v10 > v108 )
          {
            *v35 = v10 - v108;
            LOBYTE(v35) = v83;
            goto LABEL_164;
          }
          NtfsAttachCorruption_BadFRS((_DWORD)v11, 2, 66763, v64, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(v11, 256LL, 0LL, 0xCB000104CBLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v11, 3221225730LL, 66763LL);
          NtfsRaiseStatusInternal((_DWORD)v11, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66763LL);
LABEL_154:
          v42 = v108;
          break;
        }
        LOBYTE(v35) = v83;
        if ( *v62 == -1 )
        {
LABEL_122:
          LOBYTE(v39) = 0;
          goto LABEL_164;
        }
      }
      LOBYTE(v39) = 1;
      goto LABEL_164;
    }
    v67 = v93;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v93 + 48) )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v9 = 0;
      v85 = 0;
      v47 = 0LL;
    }
    v68 = *(_QWORD *)(a2 + 168);
    if ( v106[5] )
    {
      LODWORD(v81) = (_DWORD)v47;
      v69 = NtfsLookupExternalAttribute(
              (int)v11,
              v68,
              *(_DWORD *)(a2 + 240),
              (__int64)v47,
              0,
              v47,
              (size_t)v81,
              (__int64)v106);
    }
    else
    {
      LODWORD(v82) = (_DWORD)v47;
      v69 = NtfsLookupInFileRecord(
              (_DWORD)v11,
              v68,
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v47,
              0,
              v47,
              v82,
              (__int64)v106);
    }
    if ( !v69 )
    {
      v60 = v108;
      goto LABEL_78;
    }
    v37 = v106[0];
    v89 = v106[0];
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v67 + 48) )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v9 = 1;
      v85 = 1;
    }
    v39 = v97;
    v10 = v87;
LABEL_52:
    v40 = *(_QWORD *)(v37 + 16);
    v98 = v40;
    if ( v40 < 0 )
      goto LABEL_154;
    v41 = *(_QWORD *)(v37 + 24);
    v104 = v41;
    if ( v40 - 1 > v41 )
      goto LABEL_154;
    v42 = v108;
    if ( v108 >= v40 )
    {
      if ( v41 >= v39 )
        continue;
      goto LABEL_56;
    }
    break;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!v11 || (v11[3] & 0x100000) == 0) )
  {
    WPP_SF_xxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v61 = 100;
  NtfsAttachCorruption_BadFRS((_DWORD)v11, 2, 66404, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
  NtfsAttachRepairInfoPriv(v11, 256LL, 0LL, 0xC700010364LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v11, 3221225730LL, 66404LL);
  NtfsRaiseStatusInternal((_DWORD)v11, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66404LL);
LABEL_164:
  if ( (_BYTE)v35 && v98 != v65 )
    NtfsUnloadNtfsMcbRange(a2 + 384, v98, v104, 0, v61);
  if ( v61 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
  if ( *(_WORD *)a2 == 1794 )
    v72 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v72 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v72);
  NtfsCleanupAttributeContext(v73, v106);
  return (unsigned __int8)v39;
}
