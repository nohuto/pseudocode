/*
 * XREFs of NtfsWalkUpTree
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsFindBySidWorker
 *     NtfsProcessRepairVerbBadFRS
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     _guard_dispatch_icall
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsIncrementCloseCounts
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD *, __int64),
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
  __int64 v15; // r9
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rdi
  _QWORD *v19; // rdx
  char v20; // r13
  int v21; // eax
  unsigned int v22; // edi
  _DWORD *v23; // rsi
  __int64 v24; // r14
  _QWORD *v25; // rdi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdi
  __int64 Fcb; // r14
  char v29; // di
  char v30; // r12
  char v31; // r13
  _QWORD *v32; // rsi
  void *Scb; // rsi
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  char v37; // al
  __int64 v38; // rcx
  __int16 v39; // ax
  _QWORD *v40; // rcx
  _QWORD *v41; // rsi
  __int64 v42; // r9
  _QWORD **v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rax
  PVOID v46; // rsi
  _QWORD *v47; // rdi
  char v48; // al
  __int64 v50; // [rsp+20h] [rbp-148h]
  size_t v51; // [rsp+38h] [rbp-130h]
  char v52; // [rsp+51h] [rbp-117h]
  char v53; // [rsp+52h] [rbp-116h] BYREF
  char v54; // [rsp+53h] [rbp-115h] BYREF
  char v55; // [rsp+54h] [rbp-114h]
  char v56; // [rsp+55h] [rbp-113h]
  char v57; // [rsp+56h] [rbp-112h]
  char v58; // [rsp+57h] [rbp-111h]
  char v59[4]; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int16 v60; // [rsp+5Ch] [rbp-10Ch] BYREF
  int v61[2]; // [rsp+60h] [rbp-108h] BYREF
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  __int64 v63; // [rsp+70h] [rbp-F8h]
  __int64 v64; // [rsp+78h] [rbp-F0h]
  const void *v65[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v66; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-C8h]
  int v68; // [rsp+A8h] [rbp-C0h]
  __int64 v69; // [rsp+B0h] [rbp-B8h]
  __int64 v70; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v71[21]; // [rsp+C0h] [rbp-A8h] BYREF

  v5 = a4;
  v6 = a1;
  v7 = a2;
  v64 = a2;
  v8 = 0LL;
  v9 = 0LL;
  P = 0LL;
  v63 = 0LL;
  v55 = 0;
  v53 = 1;
  v52 = 0;
  v56 = 0;
  *(_QWORD *)v61 = 0LL;
  memset(v71, 0, 0x58uLL);
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0;
  v10 = a2;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    while ( 1 )
    {
      v43 = (_QWORD **)(v10 + 64);
      if ( v9 )
      {
        v44 = (_QWORD *)v9[21];
      }
      else
      {
        v44 = *v43;
      }
      while ( v44 != v43 )
      {
        v9 = v44 - 21;
        P = v44 - 21;
        v45 = v44[45];
        if ( !v45 || (*(_DWORD *)(v45 + 24) & 6) == 0 )
        {
          goto LABEL_113;
        }
        v44 = (_QWORD *)*v44;
      }
      v9 = 0LL;
      P = 0LL;
LABEL_113:
      if ( v9 )
      {
        v10 = a2;
        if ( *((_DWORD *)v9 + 64) != 160 )
        {
          continue;
        }
      }
      break;
    }
  }
LABEL_3:
  v11 = *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL);
  if ( v7 == *(_QWORD *)(v11 + 184) )
  {
    v22 = a3(v6, v7, v11, 0LL, v5);
    v13 = 0;
    v56 = 0;
    goto LABEL_146;
  }
  if ( (*(_DWORD *)v5 == 1 || *(_DWORD *)v5 == 3) && (v12 = *(_QWORD *)(v5 + 40)) != 0 )
  {
    LODWORD(v66) = 6;
    *((_QWORD *)&v66 + 1) = 0LL;
    v67 = v12;
  }
  else
  {
    LODWORD(v66) = 0;
  }
  memset(v71, 0, 0x58uLL);
  v71[10] = &v66;
  v13 = 1;
  v56 = 1;
  v14 = NtfsLookupInFileRecord(v6, v7, (_DWORD *)(v7 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v71);
  while ( 1 )
  {
    if ( !v14 )
    {
      goto LABEL_13;
    }
    v16 = v71[0] + *(unsigned __int16 *)(v71[0] + 20LL);
    v17 = *(_BYTE *)(v16 + 65);
    if ( (v17 & 3) != 2 )
    {
      break;
    }
LABEL_80:
    if ( v71[5] )
    {
      LODWORD(v51) = 0;
      v14 = NtfsLookupExternalAttribute(v6, v7, 0x30u, 0LL, 0LL, 0, 0LL, v51, (__int64)v71);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(v6, v7, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v71);
    }
  }
  *(_QWORD *)v61 = v71[0] + *(unsigned __int16 *)(v71[0] + 20LL);
  v69 = v16;
  if ( *(_DWORD *)v5 != 1 && *(_DWORD *)v5 != 3 )
  {
    goto LABEL_13;
  }
  v18 = *(_QWORD *)(v5 + 40);
  if ( !v18 )
  {
    goto LABEL_12;
  }
  if ( *(_DWORD *)v18 == *(_DWORD *)v16
    && ((v37 = *(_BYTE *)(v18 + 65) & 3) != 0 && (v17 & 3) != 0
     || !v37
     && (v17 & 3) == 0
     && *(_BYTE *)(v18 + 64) == *(_BYTE *)(v16 + 64)
     && !memcmp((const void *)(v18 + 66), (const void *)(v16 + 66), 2LL * *(unsigned __int8 *)(v18 + 64))) )
  {
    v15 = 0LL;
    *(_QWORD *)(v5 + 40) = 0LL;
LABEL_12:
    v6 = a1;
LABEL_13:
    v19 = *(_QWORD **)v61;
    goto LABEL_14;
  }
  v38 = *(_QWORD *)(a2 + 320);
  if ( !v38
    || _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 132), 4, 4) != 2
    || *(_DWORD *)v18 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
  {
    v6 = a1;
    goto LABEL_80;
  }
  v19 = (_QWORD *)v18;
  *(_QWORD *)v61 = v18;
  v69 = v18;
  v15 = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  v6 = a1;
LABEL_14:
  if ( (*(_DWORD *)v5 == 1 || *(_DWORD *)v5 == 3) && *(_QWORD *)(v5 + 40) )
  {
    *(_QWORD *)v61 = 0LL;
    P = 0LL;
    v60 = 0;
    v54 = 0;
    v53 = 0;
    if ( !NtfsGetIndexEntryValueFromHint(v6, &v66, v61, &v54, (__int64 *)&P, &v60, (bool *)&v53) )
    {
      v71[12] = 0x15000221F6FLL;
      NtfsAttachCorruptionSimple(v6, 2u, 2, 0x15000221F6FLL, 0);
      NtfsAttachRepairInfoPriv(v6, 0, 0LL, 0x15000221F6FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v6, 0xC0000032, 0x221F6Fu);
      }
      NtfsRaiseStatusInternal(v6, -1073741774, 0, 0, 2236271LL);
    }
    v46 = P;
    v47 = *(_QWORD **)v61;
    NtfsAttachCorruption_IndexEntry(a1, v35, 0x15000221F6FLL, v36, *(__int64 *)v61, v60, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x15000221F6FLL);
    if ( v53 )
    {
      ExFreePoolWithTag(v46, 0);
    }
    if ( !v54 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F6Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v47[23] + 8, v47[23], 2236271LL);
    }
    v70 = *(_QWORD *)(v47[23] + 8LL);
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v47[23] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F6Fu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (int)&v70, 0, 2236271LL);
  }
  if ( !v19 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v6, 2, 0x9600221F7DLL, v15, (_DWORD *)(v7 + 8), v7, 0);
    NtfsAttachRepairInfoPriv(v6, 256, 0LL, 0x9600221F7DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 0x221F7Du);
    }
    NtfsRaiseStatusInternal(v6, -1073741566, v7 + 8, v7, 2236285LL);
  }
  if ( ((*(_QWORD *)(v7 + 8) ^ *v19) & 0xFFFFFFFFFFFFLL) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v6, 2, 0x9800221F98LL, v15, (_DWORD *)(v7 + 8), v7, 0);
    NtfsAttachRepairInfoPriv(v6, 256, 0LL, 0x9800221F98LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 0x221F98u);
    }
    NtfsRaiseStatusInternal(v6, -1073741566, v7 + 8, v7, 2236312LL);
  }
  v20 = 0;
  v54 = 0;
  v21 = a3(v6, v7, (__int64)P, v19, a4);
  v22 = v21;
  if ( v21 == 31 )
  {
    v24 = a2;
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236347LL);
    }
    v20 = 1;
    v54 = 1;
    v23 = (_DWORD *)a4;
    v8 = *(_QWORD *)(a4 + 56);
    v71[13] = v8;
LABEL_21:
    if ( v20 || (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 )
    {
      goto LABEL_92;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
    v25 = 0LL;
    v26 = (_QWORD *)(v7 + 48);
    if ( (_QWORD *)*v26 == v26 )
    {
      goto LABEL_27;
    }
    while ( 1 )
    {
      if ( v25 )
      {
        v27 = (_QWORD *)v25[7];
        if ( v27 == v26 )
        {
          v25 = 0LL;
LABEL_27:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
          if ( v25 )
          {
            P = (PVOID)v25[3];
            Fcb = *((_QWORD *)P + 23);
            v63 = Fcb;
            goto LABEL_29;
          }
LABEL_92:
          if ( v20 )
          {
            v42 = v8;
          }
          else
          {
            v42 = **(_QWORD **)v61;
          }
          LODWORD(v50) = 34;
          Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v24 + 96), 0LL, v42, v50, 0LL);
          v63 = Fcb;
          v52 = 1;
          P = 0LL;
LABEL_29:
          v29 = 0;
          while ( 2 )
          {
            if ( v29 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            {
              v29 = 1;
            }
            v58 = v29;
            if ( (*(_DWORD *)(a1 + 436) & 0x8000) == 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
            {
              if ( v29 )
              {
                NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb((GUID *)a1, Fcb, 0LL, 1);
              }
              v30 = 1;
            }
            else
            {
              if ( v29 )
              {
                v48 = NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3);
              }
              else
              {
                v48 = NtfsAcquireSharedFcb((GUID *)a1, Fcb, 0LL, 3);
              }
              v30 = v48;
              if ( !v48 )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236488LL);
              }
            }
            v57 = v29;
            v31 = v29;
            if ( v29 )
            {
              goto LABEL_44;
            }
            if ( *(_WORD *)(Fcb + 32) )
            {
              v31 = 1;
              v57 = 1;
              goto LABEL_44;
            }
            if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            {
LABEL_103:
              NtfsReleaseFcbEx(a1, Fcb, 0);
              v30 = 0;
              v29 = 1;
              v58 = 1;
              goto LABEL_44;
            }
            if ( (*v23 == 1 || *v23 == 3) && v23[6] == *(_DWORD *)(Fcb + 8) )
            {
              goto LABEL_44;
            }
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
            v32 = 0LL;
            if ( *(_QWORD *)(Fcb + 48) == Fcb + 48 )
            {
              goto LABEL_43;
            }
            v40 = (_QWORD *)(Fcb + 48);
            while ( 2 )
            {
              if ( !v32 )
              {
                v41 = (_QWORD *)*v40;
                goto LABEL_89;
              }
              v41 = (_QWORD *)v32[7];
              if ( v41 != v40 )
              {
LABEL_89:
                v32 = v41 - 7;
                if ( (*((_DWORD *)v32 + 1) & 2) == 0 )
                {
                  goto LABEL_43;
                }
                continue;
              }
              break;
            }
            v32 = 0LL;
LABEL_43:
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
            if ( !v32 )
            {
              goto LABEL_103;
            }
LABEL_44:
            v23 = (_DWORD *)a4;
            if ( !v30 )
            {
              continue;
            }
            break;
          }
          v6 = a1;
          if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
          }
          if ( v52 )
          {
            Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            P = Scb;
            if ( !v54 )
            {
              v65[0] = 0LL;
              v65[1] = (const void *)(*(_QWORD *)v61 + 66LL);
              v39 = *(unsigned __int8 *)(*(_QWORD *)v61 + 64LL);
              v65[0] = (const void *)(unsigned __int16)(2 * v39);
              *(_DWORD *)((char *)v65 + 2) = (unsigned __int16)(2 * v39);
              v59[0] = v53;
              NtfsCreateLcb(a1, (__int64)Scb, v7, v65, *(_BYTE *)(*(_QWORD *)v61 + 65LL), (__int64)v59);
            }
            ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a2 + 96) + 656LL), 0);
            _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
            ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
            v52 = 0;
          }
          else
          {
            Scb = P;
          }
          if ( v71[2] )
          {
            CcUnpinData((PVOID)v71[2]);
            v71[2] = 0LL;
          }
          if ( v71[5] )
          {
            CcUnpinData((PVOID)v71[5]);
            v71[5] = 0LL;
          }
          v34 = v71[9];
          if ( v71[9] )
          {
            CcUnpinData((PVOID)v71[9]);
            v71[9] = 0LL;
          }
          v56 = 0;
          if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
          {
            *(_QWORD *)(a4 + 64) = Scb;
            NtfsIncrementCloseCounts(v34, (__int64)Scb, 0, 0);
          }
          if ( v55 )
          {
            NtfsReleaseFcbEx(a1, v7, 0);
          }
          v7 = Fcb;
          v64 = Fcb;
          v55 = v30;
          v53 = v31;
          v63 = 0LL;
          v58 = 0;
          v5 = a4;
          goto LABEL_3;
        }
      }
      else
      {
        v27 = (_QWORD *)*v26;
      }
      v25 = v27 - 7;
      if ( (*((_DWORD *)v25 + 1) & 2) == 0 )
      {
        goto LABEL_27;
      }
    }
  }
  if ( v21 >= 0 )
  {
    v23 = (_DWORD *)a4;
    v24 = a2;
    goto LABEL_21;
  }
LABEL_146:
  if ( v55 )
  {
    NtfsReleaseFcbEx(a1, v7, 0);
  }
  if ( v13 )
  {
    if ( v71[2] )
    {
      CcUnpinData((PVOID)v71[2]);
      v71[2] = 0LL;
    }
    if ( v71[5] )
    {
      CcUnpinData((PVOID)v71[5]);
      v71[5] = 0LL;
    }
    if ( v71[9] )
    {
      CcUnpinData((PVOID)v71[9]);
    }
  }
  return v22;
}
