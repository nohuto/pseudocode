/*
 * XREFs of NtfsWalkUpTree @ 0x1401305F0
 * Callers:
 *     NtfsFindBySidWorker @ 0x1400D5060 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, __int64 *, __int64),
        __int64 a4,
        char a5)
{
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // si
  char v14; // al
  int v15; // r9d
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rdi
  __int64 *v19; // rdx
  _QWORD *v20; // rax
  char v21; // r13
  int v22; // eax
  unsigned int v23; // edi
  _DWORD *v24; // rsi
  __int64 v25; // r14
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // rdi
  __int64 Fcb; // r14
  char v30; // di
  char v31; // r12
  char v32; // r13
  _QWORD *v33; // rsi
  PVOID Scb; // rsi
  __int64 v35; // rcx
  int v36; // edx
  int v37; // r9d
  char v38; // al
  __int64 v39; // rcx
  __int16 v40; // ax
  _QWORD *v41; // rcx
  _QWORD *v42; // rsi
  __int64 v43; // r9
  _QWORD **v44; // rcx
  _QWORD *v45; // rdx
  __int64 v46; // rax
  PVOID v47; // rsi
  __int64 *v48; // rdi
  char v49; // al
  int v51; // [rsp+28h] [rbp-140h]
  void *v52; // [rsp+30h] [rbp-138h]
  size_t v53; // [rsp+38h] [rbp-130h]
  char v54; // [rsp+51h] [rbp-117h]
  char v55; // [rsp+52h] [rbp-116h] BYREF
  char v56; // [rsp+53h] [rbp-115h] BYREF
  char v57; // [rsp+54h] [rbp-114h]
  char v58; // [rsp+55h] [rbp-113h]
  char v59; // [rsp+56h] [rbp-112h]
  char v60; // [rsp+57h] [rbp-111h]
  char v61[4]; // [rsp+58h] [rbp-110h] BYREF
  __int16 v62; // [rsp+5Ch] [rbp-10Ch] BYREF
  int v63[2]; // [rsp+60h] [rbp-108h] BYREF
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  __int64 v65; // [rsp+70h] [rbp-F8h]
  __int64 v66; // [rsp+78h] [rbp-F0h]
  _QWORD v67[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v68; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-C8h]
  int v70; // [rsp+A8h] [rbp-C0h]
  __int64 v71; // [rsp+B0h] [rbp-B8h]
  __int64 v72; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v73[21]; // [rsp+C0h] [rbp-A8h] BYREF

  v5 = a4;
  v6 = a1;
  v7 = a2;
  v66 = a2;
  LODWORD(v8) = 0;
  v9 = 0LL;
  P = 0LL;
  v65 = 0LL;
  v57 = 0;
  v55 = 1;
  v54 = 0;
  v58 = 0;
  *(_QWORD *)v63 = 0LL;
  memset(v73, 0, 0x58uLL);
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0;
  v10 = a2;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    while ( 1 )
    {
      v44 = (_QWORD **)(v10 + 64);
      if ( v9 )
        v45 = (_QWORD *)v9[21];
      else
        v45 = *v44;
      while ( v45 != v44 )
      {
        v9 = v45 - 21;
        P = v45 - 21;
        v46 = v45[45];
        if ( !v46 || (*(_DWORD *)(v46 + 24) & 6) == 0 )
          goto LABEL_113;
        v45 = (_QWORD *)*v45;
      }
      v9 = 0LL;
      P = 0LL;
LABEL_113:
      if ( v9 )
      {
        v10 = a2;
        if ( *((_DWORD *)v9 + 64) != 160 )
          continue;
      }
      break;
    }
  }
LABEL_3:
  v11 = *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL);
  if ( v7 == *(_QWORD *)(v11 + 184) )
  {
    v23 = a3(v6, v7, v11, 0LL, v5);
    v13 = 0;
    v58 = 0;
    goto LABEL_146;
  }
  if ( (*(_DWORD *)v5 == 1 || *(_DWORD *)v5 == 3) && (v12 = *(_QWORD *)(v5 + 40)) != 0 )
  {
    LODWORD(v68) = 6;
    *((_QWORD *)&v68 + 1) = 0LL;
    v69 = v12;
  }
  else
  {
    LODWORD(v68) = 0;
  }
  memset(v73, 0, 0x58uLL);
  v73[10] = &v68;
  v13 = 1;
  v58 = 1;
  v14 = NtfsLookupInFileRecord(v6, v7, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
  while ( 1 )
  {
    if ( !v14 )
      goto LABEL_13;
    v16 = v73[0] + *(unsigned __int16 *)(v73[0] + 20LL);
    v17 = *(_BYTE *)(v16 + 65);
    if ( (v17 & 3) != 2 )
      break;
LABEL_80:
    if ( v73[5] )
    {
      LODWORD(v53) = 0;
      v14 = NtfsLookupExternalAttribute(v6, v7, 48, 0LL, 0LL, 0, 0LL, v53, (__int64)v73);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(v6, v7, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
    }
  }
  *(_QWORD *)v63 = v73[0] + *(unsigned __int16 *)(v73[0] + 20LL);
  v71 = v16;
  if ( *(_DWORD *)v5 != 1 && *(_DWORD *)v5 != 3 )
    goto LABEL_13;
  v18 = *(_QWORD *)(v5 + 40);
  if ( !v18 )
    goto LABEL_12;
  if ( *(_DWORD *)v18 == *(_DWORD *)v16
    && ((v38 = *(_BYTE *)(v18 + 65) & 3) != 0 && (v17 & 3) != 0
     || !v38
     && (v17 & 3) == 0
     && *(_BYTE *)(v18 + 64) == *(_BYTE *)(v16 + 64)
     && !memcmp((const void *)(v18 + 66), (const void *)(v16 + 66), 2LL * *(unsigned __int8 *)(v18 + 64))) )
  {
    v15 = 0;
    *(_QWORD *)(v5 + 40) = 0LL;
LABEL_12:
    v6 = a1;
LABEL_13:
    v19 = *(__int64 **)v63;
    goto LABEL_14;
  }
  v39 = *(_QWORD *)(a2 + 320);
  if ( !v39
    || _InterlockedCompareExchange((volatile signed __int32 *)(v39 + 132), 4, 4) != 2
    || *(_DWORD *)v18 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
  {
    v6 = a1;
    goto LABEL_80;
  }
  v19 = (__int64 *)v18;
  *(_QWORD *)v63 = v18;
  v71 = v18;
  v15 = 0;
  *(_QWORD *)(v5 + 40) = 0LL;
  v6 = a1;
LABEL_14:
  if ( (*(_DWORD *)v5 == 1 || *(_DWORD *)v5 == 3) && *(_QWORD *)(v5 + 40) )
  {
    *(_QWORD *)v63 = 0LL;
    P = 0LL;
    v62 = 0;
    v56 = 0;
    v55 = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             v6,
                             (unsigned int)&v68,
                             (unsigned int)v63,
                             (unsigned int)&v56,
                             (__int64)&P,
                             (__int64)&v62,
                             (__int64)&v55) )
    {
      v73[12] = 0x15000221F6FLL;
      NtfsAttachCorruptionSimple(v6, 2, 2, 2236271, 0, v51, (__int64)v52);
      NtfsAttachRepairInfoPriv(v6, 0, 0LL, (_LIST_ENTRY *)0x15000221F6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC0000032, 0x221F6Fu);
      NtfsRaiseStatusInternal(v6, 3221225522LL, 0LL, 0LL, 2236271LL);
    }
    v47 = P;
    v48 = *(__int64 **)v63;
    NtfsAttachCorruption_IndexEntry(a1, v36, 2236271, v37, v63[0], v62, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221F6FLL);
    if ( v55 )
      ExFreePoolWithTag(v47, 0);
    if ( !v56 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F6Fu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v48[23] + 8), v48[23], 2236271LL);
    }
    v72 = *(_QWORD *)(v48[23] + 8);
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v48[23] + 28));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F6Fu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, &v72, 0LL, 2236271LL);
  }
  v20 = (_QWORD *)(v7 + 8);
  if ( !v19 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v6, 2, 2236285, v15, (__int64)v20, v7, 0);
    NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0x9600221F7DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 0x221F7Du);
    NtfsRaiseStatusInternal(v6, 3221225730LL, (__int64 *)(v7 + 8), v7, 2236285LL);
  }
  if ( ((*v20 ^ *v19) & 0xFFFFFFFFFFFFLL) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v6, 2, 2236312, v15, v7 + 8, v7, 0);
    NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0x9800221F98LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 0x221F98u);
    NtfsRaiseStatusInternal(v6, 3221225730LL, (__int64 *)(v7 + 8), v7, 2236312LL);
  }
  v21 = 0;
  v56 = 0;
  v22 = a3(v6, v7, (__int64)P, v19, a4);
  v23 = v22;
  if ( v22 == 31 )
  {
    v25 = a2;
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2236347LL);
    }
    v21 = 1;
    v56 = 1;
    v24 = (_DWORD *)a4;
    v8 = *(_QWORD *)(a4 + 56);
    v73[13] = v8;
LABEL_21:
    if ( v21 || (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 )
      goto LABEL_92;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
    v26 = 0LL;
    v27 = (_QWORD *)(v7 + 48);
    if ( (_QWORD *)*v27 == v27 )
      goto LABEL_27;
    while ( 1 )
    {
      if ( v26 )
      {
        v28 = (_QWORD *)v26[7];
        if ( v28 == v27 )
        {
          v26 = 0LL;
LABEL_27:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
          if ( v26 )
          {
            P = (PVOID)v26[3];
            Fcb = *((_QWORD *)P + 23);
            v65 = Fcb;
            goto LABEL_29;
          }
LABEL_92:
          if ( v21 )
            LODWORD(v43) = v8;
          else
            v43 = **(_QWORD **)v63;
          Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v25 + 96), 0, v43, 34, 0LL);
          v65 = Fcb;
          v54 = 1;
          P = 0LL;
LABEL_29:
          v30 = 0;
          while ( 2 )
          {
            if ( v30 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              v30 = 1;
            v60 = v30;
            if ( (*(_DWORD *)(a1 + 436) & 0x8000) == 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
            {
              if ( v30 )
                NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
              else
                NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
              v31 = 1;
            }
            else
            {
              if ( v30 )
                v49 = NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3);
              else
                v49 = NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3);
              v31 = v49;
              if ( !v49 )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2236488LL);
              }
            }
            v59 = v30;
            v32 = v30;
            if ( v30 )
              goto LABEL_44;
            if ( *(_WORD *)(Fcb + 32) )
            {
              v32 = 1;
              v59 = 1;
              goto LABEL_44;
            }
            if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            {
LABEL_103:
              NtfsReleaseFcbEx(a1, Fcb, 0);
              v31 = 0;
              v30 = 1;
              v60 = 1;
              goto LABEL_44;
            }
            if ( (*v24 == 1 || *v24 == 3) && v24[6] == *(_DWORD *)(Fcb + 8) )
              goto LABEL_44;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
            v33 = 0LL;
            if ( *(_QWORD *)(Fcb + 48) == Fcb + 48 )
              goto LABEL_43;
            v41 = (_QWORD *)(Fcb + 48);
            while ( 2 )
            {
              if ( !v33 )
              {
                v42 = (_QWORD *)*v41;
                goto LABEL_89;
              }
              v42 = (_QWORD *)v33[7];
              if ( v42 != v41 )
              {
LABEL_89:
                v33 = v42 - 7;
                if ( (*((_DWORD *)v33 + 1) & 2) == 0 )
                  goto LABEL_43;
                continue;
              }
              break;
            }
            v33 = 0LL;
LABEL_43:
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
            if ( !v33 )
              goto LABEL_103;
LABEL_44:
            v24 = (_DWORD *)a4;
            if ( !v31 )
              continue;
            break;
          }
          v6 = a1;
          if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
          if ( v54 )
          {
            Scb = (PVOID)NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            P = Scb;
            if ( !v56 )
            {
              v67[0] = 0LL;
              v67[1] = *(_QWORD *)v63 + 66LL;
              v40 = *(unsigned __int8 *)(*(_QWORD *)v63 + 64LL);
              v67[0] = (unsigned __int16)(2 * v40);
              *(_DWORD *)((char *)v67 + 2) = (unsigned __int16)(2 * v40);
              v61[0] = v55;
              NtfsCreateLcb(a1, (_DWORD)Scb, v7, (unsigned int)v67, *(_BYTE *)(*(_QWORD *)v63 + 65LL), (__int64)v61);
            }
            ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
            ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
            v54 = 0;
          }
          else
          {
            Scb = P;
          }
          if ( v73[2] )
          {
            CcUnpinData((PVOID)v73[2]);
            v73[2] = 0LL;
          }
          if ( v73[5] )
          {
            CcUnpinData((PVOID)v73[5]);
            v73[5] = 0LL;
          }
          v35 = v73[9];
          if ( v73[9] )
          {
            CcUnpinData((PVOID)v73[9]);
            v73[9] = 0LL;
          }
          v58 = 0;
          if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
          {
            *(_QWORD *)(a4 + 64) = Scb;
            NtfsIncrementCloseCounts(v35, (__int64)Scb, 0, 0);
          }
          if ( v57 )
            NtfsReleaseFcbEx(a1, v7, 0);
          v7 = Fcb;
          v66 = Fcb;
          v57 = v31;
          v55 = v32;
          v65 = 0LL;
          v60 = 0;
          v5 = a4;
          goto LABEL_3;
        }
      }
      else
      {
        v28 = (_QWORD *)*v27;
      }
      v26 = v28 - 7;
      if ( (*((_DWORD *)v26 + 1) & 2) == 0 )
        goto LABEL_27;
    }
  }
  if ( v22 >= 0 )
  {
    v24 = (_DWORD *)a4;
    v25 = a2;
    goto LABEL_21;
  }
LABEL_146:
  if ( v57 )
    NtfsReleaseFcbEx(a1, v7, 0);
  if ( v13 )
  {
    if ( v73[2] )
    {
      CcUnpinData((PVOID)v73[2]);
      v73[2] = 0LL;
    }
    if ( v73[5] )
    {
      CcUnpinData((PVOID)v73[5]);
      v73[5] = 0LL;
    }
    if ( v73[9] )
      CcUnpinData((PVOID)v73[9]);
  }
  return v23;
}
