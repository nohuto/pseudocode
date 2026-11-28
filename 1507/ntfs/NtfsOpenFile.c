/*
 * XREFs of NtfsOpenFile @ 0x1C00A2810
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0004920 (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0004BD0 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C00056E8 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00A22E0 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertHashEntry @ 0x1C00A256C (NtfsInsertHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00A26A0 (NtfsInsertPrefix.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00A72C0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsCheckValidFileAccess @ 0x1C0101844 (NtfsCheckValidFileAccess.c)
 *     NtfsNameIsStillPresent @ 0x1C0102DF0 (NtfsNameIsStillPresent.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C012EFA0 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v11; // r12
  __int64 v14; // r15
  __int64 v15; // rsi
  __int64 v16; // r10
  _OWORD *v17; // r13
  int v18; // r8d
  int v19; // eax
  __int64 result; // rax
  bool v21; // r14
  __int64 v22; // rbx
  unsigned __int8 v23; // r14
  __int64 Fcb; // rsi
  char v25; // r14
  int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int8 v29; // r14
  _DWORD *v30; // rcx
  _DWORD *v31; // rbx
  int v32; // edx
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int16 *v39; // r9
  __int64 Lcb; // rax
  __int64 v41; // r12
  __int64 v42; // rcx
  PVOID *v43; // r13
  int v44; // eax
  __int64 v45; // r13
  __int64 v46; // rdx
  _DWORD *PoolWithTag; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  _OWORD *v50; // rax
  __int64 v51; // r13
  __int64 v52; // r12
  __int64 v53; // rax
  _DWORD *v54; // r12
  __int64 v55; // r14
  __int64 v56; // rsi
  struct _FAST_MUTEX *v57; // r13
  PVOID *v58; // r12
  __int64 v59; // r12
  __int64 v60; // r12
  int v61; // r9d
  int v62; // r8d
  int v63; // r8d
  __int64 v64; // rcx
  int v65; // eax
  int v66; // [rsp+80h] [rbp-220h]
  char v67; // [rsp+A8h] [rbp-1F8h]
  unsigned __int8 v68; // [rsp+A8h] [rbp-1F8h]
  int v69; // [rsp+ACh] [rbp-1F4h]
  char v70; // [rsp+B0h] [rbp-1F0h]
  char v71[7]; // [rsp+B1h] [rbp-1EFh] BYREF
  __int64 v72; // [rsp+B8h] [rbp-1E8h]
  _DWORD *v73; // [rsp+C0h] [rbp-1E0h]
  int v74; // [rsp+C8h] [rbp-1D8h]
  int v75; // [rsp+CCh] [rbp-1D4h]
  __int64 v76; // [rsp+D0h] [rbp-1D0h]
  int v77; // [rsp+D8h] [rbp-1C8h] BYREF
  unsigned __int64 v78; // [rsp+E0h] [rbp-1C0h]
  int v79; // [rsp+E8h] [rbp-1B8h] BYREF
  __int64 v80; // [rsp+F0h] [rbp-1B0h]
  PKGUARDED_MUTEX Mutex; // [rsp+F8h] [rbp-1A8h]
  __int64 v82; // [rsp+100h] [rbp-1A0h]
  __int64 v83; // [rsp+108h] [rbp-198h] BYREF
  _DWORD *v84; // [rsp+110h] [rbp-190h]
  _OWORD *v85; // [rsp+118h] [rbp-188h]
  __int64 v86; // [rsp+120h] [rbp-180h]
  __int64 v87; // [rsp+128h] [rbp-178h]
  __int64 v88; // [rsp+130h] [rbp-170h]
  __int64 *v89; // [rsp+138h] [rbp-168h]
  __int64 v90; // [rsp+140h] [rbp-160h]
  __int64 v91; // [rsp+148h] [rbp-158h]
  PVOID *v92; // [rsp+150h] [rbp-150h]
  __int64 v93; // [rsp+158h] [rbp-148h]
  __int64 v94; // [rsp+160h] [rbp-140h]
  _DWORD *v95; // [rsp+168h] [rbp-138h]
  LONGLONG v96; // [rsp+170h] [rbp-130h] BYREF
  int v97; // [rsp+178h] [rbp-128h]
  int v98; // [rsp+180h] [rbp-120h] BYREF
  __int64 v99; // [rsp+188h] [rbp-118h]
  __int64 v100; // [rsp+190h] [rbp-110h]
  char v101; // [rsp+198h] [rbp-108h]
  __int16 v102; // [rsp+1A0h] [rbp-100h] BYREF
  char *v103; // [rsp+1A8h] [rbp-F8h]
  int v104; // [rsp+1B0h] [rbp-F0h] BYREF
  __int64 v105; // [rsp+1B8h] [rbp-E8h]
  __int64 v106; // [rsp+1C0h] [rbp-E0h]
  char v107; // [rsp+1C8h] [rbp-D8h]
  LONGLONG v108; // [rsp+1D0h] [rbp-D0h] BYREF
  _BYTE v109[48]; // [rsp+1D8h] [rbp-C8h] BYREF
  _OWORD v110[4]; // [rsp+208h] [rbp-98h] BYREF
  int v111; // [rsp+248h] [rbp-58h]

  v11 = a4;
  v76 = a3;
  v78 = a2;
  v91 = a1;
  v84 = (_DWORD *)a3;
  v82 = a4;
  v92 = a5;
  v88 = a6;
  v83 = (__int64)a7;
  v14 = a10;
  v93 = a10;
  v89 = a11;
  v15 = *(_QWORD *)(a3 + 176);
  v94 = v15;
  v90 = v15;
  v86 = 0LL;
  v72 = 0LL;
  v71[0] = 0;
  v79 = 0;
  v16 = *(_QWORD *)(a10 + 176);
  v74 = *(unsigned __int8 *)(v16 + 19);
  v17 = (_OWORD *)(a4 + 16);
  v85 = (_OWORD *)(a4 + 16);
  v18 = *(_DWORD *)(a10 + 160);
  v19 = 0;
  LODWORD(a2) = 0x20000;
  if ( (v18 & 1) != 0 )
    v19 = 0x20000;
  v77 = v19;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 476),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 662748, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A1CDCLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 662748);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 662748LL);
  }
  if ( *(_DWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v16,
               v15,
               (int)a4 + 24,
               (__int64)&v83,
               (__int64)&a8,
               v18,
               (__int64)&v77,
               (__int64)v71);
    if ( (int)result < 0 )
      return result;
    v21 = (*(_DWORD *)(v11 + 72) & 0x10000000) != 0;
    v22 = *(_QWORD *)v11;
    v70 = *(_BYTE *)(v11 + 81);
    Mutex = (PKGUARDED_MUTEX)(v15 + 616);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 616));
    v23 = (16 * v21) | 1;
    Fcb = NtfsCreateFcb(
            a1,
            v15,
            0,
            v22,
            (*(unsigned __int8 *)(*(_QWORD *)(v14 + 176) + 2LL) >> 1) & 1 | (v23 >> 3) & 2u,
            (__int64)&v79);
    v72 = Fcb;
    v95 = (_DWORD *)(Fcb + 28);
    ++*(_DWORD *)(Fcb + 28);
    v25 = v23 | 0x20;
    v67 = v25;
    v75 = v79 & 1;
    if ( (v79 & 1) != 0 )
    {
      *v89 = 0LL;
      *(_QWORD *)(v14 + 104) = *(_QWORD *)(v14 + 112);
      *(_QWORD *)(v14 + 112) = Fcb;
    }
    else
    {
      v86 = Fcb;
    }
    v26 = 0;
    v69 = 0;
    v73 = (_DWORD *)(Fcb + 4);
    if ( (*(_DWORD *)(Fcb + 4) & 0x100) == 0
      || (*(_DWORD *)(*(_QWORD *)(v76 + 168) + 4LL) & 0x100) != 0 && (*(_DWORD *)(Fcb + 4) & 0x8000) == 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
      {
        v55 = v76;
        ++*(_DWORD *)(*(_QWORD *)(v76 + 168) + 28LL);
        _InterlockedIncrement((volatile signed __int32 *)(v55 + 192));
        v56 = v72;
        if ( *(_QWORD *)(v72 + 104) )
          *(_DWORD *)(a1 + 4) |= 0x10000u;
        v57 = Mutex;
        KeReleaseGuardedMutex(Mutex);
        v110[0] = *v85;
        v110[1] = v85[1];
        v110[2] = v85[2];
        v110[3] = v85[3];
        v111 = *((_DWORD *)v85 + 16);
        v85 = v110;
        v58 = v92;
        if ( *v92 )
        {
          CcUnpinData(*v92);
          *v58 = 0LL;
        }
        v82 = 0LL;
        NtfsReleaseScbWithPaging(a1, v55);
        *(_DWORD *)(v14 + 160) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, v56, 0LL, 0);
        if ( (*v73 & 0x20000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 662937);
          v69 = -1073741790;
        }
        else if ( (*v73 & 0x100) != 0
               && ((*(_DWORD *)(*(_QWORD *)(v55 + 168) + 4LL) & 0x100) == 0 || (*v73 & 0x8000) != 0)
               || v74 == 1
               || v74 == 2 && !*(_WORD *)v83 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(v55 + 168), v55, 0);
          *(_DWORD *)(v14 + 160) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx(a1, v55);
        }
        KeAcquireGuardedMutex(v57);
        _InterlockedDecrement((volatile signed __int32 *)(v55 + 192));
        --*(_DWORD *)(*(_QWORD *)(v55 + 168) + 28LL);
        v26 = v69;
        Fcb = v72;
        v25 = v67 & 0xFA | 5;
        v17 = v85;
        v11 = v82;
      }
    }
    else
    {
      KeReleaseGuardedMutex(Mutex);
      NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 8);
      KeAcquireGuardedMutex(Mutex);
      v25 = v25 & 0xFE | 1;
    }
    --*v95;
    KeReleaseGuardedMutex(Mutex);
    v29 = v25 & 0xDE;
    v68 = v29;
    v30 = v73;
    if ( (*v73 & 1) != 0 )
    {
      v26 = -1073741533;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 662990);
        v30 = v73;
      }
      v69 = -1073741533;
      Fcb = v72;
      v17 = v85;
      v11 = v82;
    }
    if ( (*v30 & 0x80u) != 0 )
    {
      v26 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 662995);
      v69 = -1073741202;
      Fcb = v72;
      v17 = v85;
      v11 = v82;
    }
    if ( v26 < 0 )
      goto LABEL_75;
    *(_DWORD *)(a1 + 4) |= 0x20000000u;
    if ( ((v29 >> 2) & ((*(_DWORD *)(v14 + 160) & 0x100000) == 0)) != 0 )
    {
      v104 = 1;
      v105 = v76;
      v106 = v88;
      v107 = v70;
      if ( !(unsigned __int8)NtfsNameIsStillPresent(
                               a1,
                               Fcb,
                               v88,
                               (unsigned int)*(_QWORD *)(v76 + 168) + 8,
                               *((unsigned __int8 *)v17 + 65),
                               (__int64)&v104) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 663041);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663041LL);
      }
    }
    if ( v75 )
    {
      v26 = NtfsHandlePagingFile(a1, v78, Fcb);
      v69 = v26;
      if ( v26 < 0 )
      {
LABEL_75:
        v54 = v73;
        goto LABEL_188;
      }
    }
    v31 = v73;
    if ( (*v73 & 0x20100) != 0 && *(_DWORD *)(Fcb + 8) != 3 )
    {
      LOBYTE(v27) = *(_BYTE *)(v78 + 64);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(Fcb, *(_QWORD *)(v14 + 176), v27, &v77) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_93:
          v26 = -1073741790;
LABEL_94:
          v69 = v26;
          Fcb = v72;
          v29 = v68;
          goto LABEL_95;
        }
        v62 = 663089;
LABEL_163:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v62);
        goto LABEL_93;
      }
    }
    if ( (*v31 & 8) == 0 )
    {
      if ( (v29 & 4) != 0 )
      {
        v98 = 1;
        v99 = v76;
        v100 = v88;
        v101 = v70;
      }
      else
      {
        v98 = 8;
        v99 = v76;
        v100 = v11;
      }
      v29 ^= (v29 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, (__int64)&v98, (__int64)v109))) & 8;
      v68 = v29;
      *(_QWORD *)(Fcb + 136) = *((_QWORD *)v17 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 88) + 4456LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, Fcb);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        if ( *(_WORD *)(a1 + 26) )
          NtfsReleaseSharedResources(a1);
      }
    }
    if ( (((v79 & 1) != 0) & (v29 >> 2)) == 0
      || (unsigned int)TxfLinksVisibleToTransaction(a1, Fcb, *(_QWORD *)(v14 + 184), 0LL, 0) )
    {
      v32 = *(_DWORD *)(Fcb + 168);
      v75 = v32;
      v97 = v32;
      v33 = *((_QWORD *)v17 + 1);
      v34 = *(_QWORD *)(Fcb + 112) - v33;
      if ( !v34 )
      {
        v34 = *(_QWORD *)(Fcb + 120) - *((_QWORD *)v17 + 2);
        if ( !v34 )
          v34 = *(_QWORD *)(Fcb + 128) - *((_QWORD *)v17 + 3);
      }
      if ( v34 )
      {
        v29 |= 2u;
        v68 = v29;
        if ( *(_QWORD *)(Fcb + 112) != v33 )
          *(_DWORD *)(Fcb + 168) = v32 | 0x40;
        if ( *(_QWORD *)(Fcb + 120) != *((_QWORD *)v17 + 2) )
          *(_DWORD *)(Fcb + 168) |= 0x10u;
        if ( *(_QWORD *)(Fcb + 128) != *((_QWORD *)v17 + 3) )
          *(_DWORD *)(Fcb + 168) |= 0x80000000;
      }
      if ( memcmp((const void *)(Fcb + 144), (char *)v17 + 40, 0x16uLL) )
      {
        v29 |= 2u;
        v68 = v29;
        if ( *(_QWORD *)(Fcb + 144) != *((_QWORD *)v17 + 5) )
          *(_DWORD *)(Fcb + 168) |= 0x40000000u;
        if ( *(_QWORD *)(Fcb + 152) != *((_QWORD *)v17 + 6) )
          *(_DWORD *)(Fcb + 168) |= 8u;
        if ( *(_DWORD *)(Fcb + 160) != *((_DWORD *)v17 + 14) )
          *(_DWORD *)(Fcb + 168) |= 4u;
        if ( *(_WORD *)(Fcb + 164) != *((_WORD *)v17 + 30) )
          *(_DWORD *)(Fcb + 168) |= 0x80u;
      }
      v35 = *(_DWORD *)(Fcb + 168);
      if ( v35 != v75 )
        *(_DWORD *)(Fcb + 168) = v35 | 0x10000000;
      v36 = *(_QWORD *)(Fcb + 136);
      v37 = *(_QWORD *)(Fcb + 176);
      if ( v36 + NtfsLastAccess < v37 || v37 < v36 )
      {
        *(_DWORD *)(Fcb + 168) |= 0x20u;
        v29 |= 2u;
        v68 = v29;
      }
      v38 = v76;
      if ( (*(_DWORD *)(v14 + 160) & 0x100000) != 0 )
      {
        v102 = 2 * *((unsigned __int8 *)v17 + 64);
        v103 = (char *)v17 + 66;
        v39 = &v102;
      }
      else
      {
        LODWORD(v39) = v88;
      }
      Lcb = NtfsCreateLcb(a1, v76, Fcb, (_DWORD)v39, *((_BYTE *)v17 + 65), 0LL);
      v87 = Lcb;
      v80 = Lcb;
      v41 = Lcb;
      v86 = 0LL;
      *v89 = Lcb;
      *(_QWORD *)(v14 + 112) = Fcb;
      v42 = *(_QWORD *)(Lcb + 24);
      if ( v42 )
      {
        FsRtlAcquireHeaderMutex(v42 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v41 + 24) + 144LL));
        ++*(_DWORD *)(v87 + 192);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v41 + 24) + 144LL));
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v41 + 24) + 104LL);
        v41 = v87;
        v80 = v87;
        *(_QWORD *)(v14 + 136) = v87;
        Fcb = v72;
        v29 = v68;
      }
      v84 = (_DWORD *)(v41 + 4);
      if ( (*(_DWORD *)(v41 + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(v41 + 208) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(v41 + 40) + 4LL) & 0x20) == 0)
        && *(_WORD *)(Fcb + 172)
        || (unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v14, Fcb) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(v38 + 168) + 160LL) < 0
          && (*(_DWORD *)(v14 + 160) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(a1, Fcb, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(Fcb + 280) + 132LL), 4, 4) )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_93;
            v62 = 663339;
            goto LABEL_163;
          }
          Fcb = v72;
          v41 = v87;
          v80 = v87;
          v29 = v68;
        }
        v43 = v92;
        if ( *v92 )
        {
          CcUnpinData(*v92);
          *v43 = 0LL;
        }
        v82 = 0LL;
        if ( (v74 == 1 || v74 == 2 && !*(_WORD *)v83)
          && ((*v73 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v38 + 168) + 4LL) & 0x100) != 0 && (*v73 & 0x8000) == 0) )
        {
          NtfsReleaseScbWithPaging(a1, v38);
          *(_DWORD *)(v14 + 160) &= ~0x400u;
        }
        v44 = NtfsOpenAttributeInExistingFile((PVOID)a1, v83, a8, v77, v14);
        v26 = v44;
        v69 = v44;
        *(_DWORD *)(a1 + 4) &= ~0x20000000u;
        if ( v44 > -1 && (unsigned int)(v44 - 259) > 1 && v44 != 871 )
        {
          v45 = *(_QWORD *)(v14 + 120);
          if ( *(_WORD *)v45 == 1795 && !*(_WORD *)(v45 + 632) )
          {
            if ( *(_WORD *)(v76 + 632) )
              NtfsUpdateNormalizedName(a1, 0, v66);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v45 + 168), v45, 0, 0LL, 0LL, v45 + 632);
          }
          v46 = *(_QWORD *)(v41 + 40);
          if ( (*(_DWORD *)(v46 + 4) & 0x20100) == 0 && (*(_DWORD *)(v14 + 160) & 0x300000) == 0 )
          {
            if ( *(_DWORD *)(v14 + 92) && (v77 & 0x20000) == 0 && (*(_BYTE *)(*(_QWORD *)(v41 + 208) + 65LL) & 3) != 2 )
            {
              if ( (*(_BYTE *)v84 & 0x20) != 0 )
              {
                NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v46 + 88) + 4976LL), *(_DWORD *)(v41 + 200), v41);
                *(_DWORD *)(v41 + 200) = 0;
                *v84 &= ~0x20u;
              }
              v74 = *(_DWORD *)(v14 + 88);
              v75 = *(_DWORD *)(v14 + 92);
              PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
              if ( PoolWithTag )
              {
                PoolWithTag[4] = v74;
                PoolWithTag[5] = v75;
                *((_QWORD *)PoolWithTag + 1) = v41;
                NtfsInsertHashEntry((unsigned int *)(v94 + 4976), v48, (__int64)PoolWithTag);
                *(_DWORD *)(v41 + 200) = v74;
                *v84 |= 0x20u;
              }
            }
            NtfsInsertPrefix(v41, *(_DWORD *)(v14 + 160));
          }
          if ( !v71[0] )
          {
            if ( (*(_DWORD *)(v45 + 184) & 0x20) == 0 )
            {
              if ( (v29 & 8) == 0 || a8 != 128 || *(_WORD *)v83 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v45, 0LL);
              else
                NtfsUpdateScbFromMemory(v45, (__int64)v109);
            }
            v49 = *(_QWORD *)(v14 + 176);
            if ( (*(_DWORD *)(v49 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v49 + 48) + 80LL) |= 0x40u;
          }
          if ( (*v73 & 4) != 0 )
          {
            v59 = *(_QWORD *)(v45 + 24);
            if ( v59 && (*(_DWORD *)(v45 + 184) & 8) == 0 )
            {
              v60 = v59 >> *(_DWORD *)(*(_QWORD *)(v45 + 176) + 472LL);
              NtfsPreloadAllocation(a1, v45);
              if ( !NtfsLookupLastNtfsMcbEntry(v45 + 384, &v96, &v108) || v96 + 1 != v60 )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 663560, v61, Fcb + 8, Fcb);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2008LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 663560);
                NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, v72, 663560LL);
              }
              NtfsPrepareForCriticalIo(a1, v78, v45, 0, *(_QWORD *)(v94 + 7792), 3);
            }
            v41 = v80;
          }
          v50 = a9;
          *(_OWORD *)(v41 + 168) = *a9;
          *(_QWORD *)(v41 + 184) = *((_QWORD *)v50 + 2);
          if ( *(_QWORD *)(v14 + 152) )
          {
            if ( (*(_WORD *)(*(_QWORD *)(v14 + 120) + 444LL) & 0x4000) != 0
              && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v14 + 128)) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103362, 663623);
              NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663623LL);
            }
            v52 = v78;
            v51 = v76;
          }
          else
          {
            v51 = v76;
            v52 = v78;
            NtfsEncryptionCreateCallback(
              a1,
              v78,
              *(_QWORD *)(v14 + 120),
              *(_QWORD *)(v14 + 128),
              *(_QWORD *)(v76 + 168),
              v14,
              0);
          }
          if ( (v29 & 2) != 0 || (v53 = *(_QWORD *)(v52 + 56), (v53 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v53 != 1 )
          {
            v54 = v73;
            if ( (*v73 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v51 + 168) + 8LL) != 5 )
            {
              if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
              {
                NtfsReleaseFcb(a1, *(_QWORD *)(v51 + 168));
                *(_DWORD *)(v14 + 160) &= ~0x400u;
              }
              NtfsUpdateAllInformation(
                a1,
                v78,
                *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
                Fcb,
                *(_QWORD *)(v14 + 120),
                *(_QWORD *)(v14 + 128),
                *v89,
                v51);
            }
            goto LABEL_188;
          }
          goto LABEL_75;
        }
LABEL_95:
        v54 = v73;
LABEL_188:
        if ( v26 != 871 )
          *(_DWORD *)(a1 + 4) &= ~0x20000000u;
        if ( (v29 & 0x20) != 0 )
        {
          if ( (v29 & 1) == 0 )
          {
            KeAcquireGuardedMutex(Mutex);
            v29 |= 1u;
          }
          --*v95;
        }
        if ( (v29 & 1) != 0 )
          KeReleaseGuardedMutex(Mutex);
        if ( v26 != 871 && v26 != 259 )
        {
          v64 = *(_QWORD *)(v14 + 136);
          if ( v64 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v64 + 24) + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL));
            --*(_DWORD *)(*(_QWORD *)(v14 + 136) + 192LL);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL));
            FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 104LL);
            *(_QWORD *)(v14 + 136) = 0LL;
            v26 = v69;
            Fcb = v72;
          }
        }
        if ( v26 < 0 )
        {
          v65 = *(_DWORD *)(v14 + 200);
          if ( v65 )
          {
            *(_DWORD *)(Fcb + 160) ^= v65;
            if ( (*v54 & 8) != 0 )
              *v54 |= 0x10u;
          }
          *(_DWORD *)(v14 + 200) = 0;
          v28 = *(_QWORD *)(v14 + 120);
          if ( v28 && *(_QWORD *)(v14 + 128) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL), Fcb);
        }
        if ( v86 && v26 != 259 && v26 != 871 )
        {
          LOBYTE(v28) = *(_DWORD *)(a1 + 20) != 0;
          NtfsTeardownStructures(a1, Fcb, 0, v28, 0LL);
        }
        return (unsigned int)v26;
      }
      v26 = -1073741738;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_94;
      v63 = 663313;
    }
    else
    {
      v26 = -1073741738;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_94;
      v63 = 663160;
    }
    NtfsStatusTraceAndDebugInternal(0LL, -1073741738, v63);
    goto LABEL_94;
  }
  if ( !*a7 && (v18 & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 662771);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662771LL);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 662764);
  return 3221225485LL;
}
