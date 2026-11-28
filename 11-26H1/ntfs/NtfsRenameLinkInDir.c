/*
 * XREFs of NtfsRenameLinkInDir @ 0x140180684
 * Callers:
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140014FF4 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsClearRecursiveLcb @ 0x140180118 (NtfsClearRecursiveLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // r13
  int v16; // r10d
  __int64 v17; // rax
  char v18; // cl
  char v19; // dl
  _QWORD *i; // rcx
  int v21; // r9d
  const void **v22; // r15
  char v23; // r14
  __int64 v24; // r12
  _QWORD *v25; // rsi
  _QWORD *v26; // rax
  _QWORD *v27; // rsi
  unsigned int v28; // eax
  unsigned int v29; // r14d
  int v30; // eax
  SIZE_T v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  unsigned __int8 v34; // r12
  __int64 v35; // rdx
  int v36; // r15d
  __int64 v37; // rsi
  int v38; // r15d
  bool v39; // cf
  __int64 v40; // rax
  __int64 v41; // rdx
  signed int v42; // edx
  PVOID v43; // rax
  PVOID v44; // r15
  char *PoolWithTag; // rsi
  void *v46; // rcx
  __int16 v47; // ax
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned int v50; // eax
  __int64 Lcb; // rax
  __int64 v52; // rdx
  char v53; // cl
  bool v54; // zf
  char j; // cl
  int v56; // r9d
  __int64 v57; // rsi
  char v58; // al
  bool v59; // zf
  size_t v60; // [rsp+38h] [rbp-E0h]
  char v61; // [rsp+50h] [rbp-C8h]
  unsigned __int8 v62; // [rsp+51h] [rbp-C7h]
  char v63; // [rsp+52h] [rbp-C6h]
  unsigned int v64; // [rsp+58h] [rbp-C0h]
  int v65; // [rsp+5Ch] [rbp-BCh]
  __int64 v66; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v68; // [rsp+70h] [rbp-A8h] BYREF
  int v69; // [rsp+80h] [rbp-98h]
  __int64 v70; // [rsp+88h] [rbp-90h]
  _QWORD v71[12]; // [rsp+90h] [rbp-88h] BYREF
  int v72; // [rsp+130h] [rbp+18h]

  v72 = a3;
  v68 = 0LL;
  v62 = a7;
  v67 = 0LL;
  v15 = 0LL;
  v66 = 0LL;
  memset(v71, 0, 0x58uLL);
  v16 = 0;
  v61 = 0;
  v17 = *(_QWORD *)(a5 + 192);
  v18 = *(_BYTE *)(v17 + 65) & 3;
  if ( v18 == 1 || v18 == 2 )
  {
    v19 = ((*(_BYTE *)(v17 + 65) & 3) == 1) + 1;
    v69 = ((*(_BYTE *)(v17 + 65) & 3) == 1) + 1;
    v15 = 0LL;
    for ( i = *(_QWORD **)(a3 + 48); i != (_QWORD *)(a3 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v19 )
      {
        v15 = (__int64)(i - 7);
        break;
      }
    }
    v66 = v15;
    if ( !v15 || (*(_BYTE *)(*(_QWORD *)(v15 + 192) + 65LL) & 3) != 2 || a7 != 1 )
    {
      v21 = (int)a6;
      v68 = *(_OWORD *)a6;
      goto LABEL_10;
    }
    memset(v71, 0, 0x58uLL);
    v61 = 1;
    for ( j = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v71); ; j = v58 )
    {
      v16 = 0;
      if ( !j )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1002922, v56, (_DWORD *)(a3 + 8), a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4DAALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4DAAu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a3 + 8), a3, 1002922LL);
      }
      v57 = v71[0] + *(unsigned __int16 *)(v71[0] + 20LL);
      v70 = v57;
      if ( (*(_BYTE *)(v57 + 65) & 3) == 2 )
        break;
      if ( v71[5] )
      {
        LODWORD(v60) = 0;
        v58 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v60, (__int64)v71);
      }
      else
      {
        v58 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v71);
      }
    }
    *((_QWORD *)&v68 + 1) = v57 + 66;
    LOWORD(v68) = 2 * *(unsigned __int8 *)(v57 + 64);
    WORD1(v68) = v68;
    v62 = 2;
  }
  v21 = (int)a6;
LABEL_10:
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    if ( (a8 & 0x400) == 0 )
      v21 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v21, a10, 0LL);
    v67 = Lcb;
    v16 = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v53 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      v54 = v53 == 1;
      if ( v53 == 1 )
      {
LABEL_85:
        LOBYTE(v52) = v54 + 1;
        v15 = NtfsLookupLcbByFlags(a3, v52);
        v66 = v15;
        v22 = a6;
        v68 = *(_OWORD *)a6;
        goto LABEL_14;
      }
      if ( v53 == 2 )
      {
        v54 = 0;
        goto LABEL_85;
      }
    }
  }
  v22 = a6;
LABEL_14:
  v65 = v16;
  v23 = 1;
  v63 = 1;
  do
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x1C000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xE3FFFFFF);
    if ( (*(_DWORD *)(a5 + 4) & 0x4000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x4000000u);
    if ( v23 )
      NtfsClearRecursiveLcb(a1, a5);
    v24 = *(unsigned __int16 *)v22;
    if ( *(unsigned __int16 *)(a5 + 74) < (unsigned int)v24 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24 + 66, 0x7346744Eu);
      memmove(PoolWithTag, *(const void **)(a5 + 192), *(unsigned __int16 *)(a5 + 74) + 66LL);
      v46 = *(void **)(a5 + 192);
      if ( v46 != (void *)(a5 + 144) )
        ExFreePoolWithTag(v46, 0);
      *(_QWORD *)(a5 + 192) = PoolWithTag;
      *(_WORD *)(a5 + 74) = v24;
      *(_QWORD *)(a5 + 80) = PoolWithTag + 66;
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x8000000u);
    v25 = 0LL;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    while ( 1 )
    {
      v26 = (_QWORD *)(a5 + 120);
      v27 = (_QWORD *)(v25 ? v25[7] : *v26);
      if ( v27 == v26 )
        break;
      v25 = v27 - 7;
      if ( !v25 )
        break;
      if ( (*((_DWORD *)v25 + 1) & 0x80008) == 0 )
      {
        v28 = *((unsigned __int16 *)v25 + 16);
        v29 = v28 + v24;
        if ( v28 + (unsigned int)v24 < v28 )
        {
          LOWORD(v29) = -1;
          v30 = -1073741675;
          v31 = 0xFFFFFFFFLL;
        }
        else
        {
          v30 = 0;
          v31 = v29;
        }
        if ( v30 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242D6u);
          ExRaiseStatus(-1073741437);
        }
        if ( *((unsigned __int16 *)v25 + 9) < (unsigned int)v31 )
        {
          v43 = ExAllocatePoolWithTag(PoolType, v31, 0x7346744Eu);
          v44 = v43;
          if ( !v43 )
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25[9] + 48LL) + 104LL) + 8LL));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242E4u);
            NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2245348LL);
          }
          memmove(v43, (const void *)v25[3], *((unsigned __int16 *)v25 + 8));
          if ( (*((_DWORD *)v25 + 1) & 0x4000) != 0 )
            ExFreePoolWithTag((PVOID)v25[3], 0);
          v25[3] = v44;
          *((_WORD *)v25 + 9) = v29;
          if ( (*((_DWORD *)v25 + 1) & 0x4000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v25 + 1, 0x4000u);
        }
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    if ( v63 )
    {
      v36 = (int)a6;
      v34 = a7;
      goto LABEL_40;
    }
    v34 = a7;
    v35 = a7;
    if ( (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      v47 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      LOWORD(v35) = a7 & 3;
      if ( (_WORD)v35 != v47 )
      {
        v48 = 0LL;
        if ( (a7 & 3) != 0 )
        {
          if ( (_BYTE)v47 )
            goto LABEL_37;
          v49 = *(_QWORD *)(a5 + 48);
          if ( (*(_DWORD *)(v49 + 4) & 0x20) != 0 )
            goto LABEL_37;
          v50 = *(_DWORD *)(v49 + 4) | 0x20;
LABEL_77:
          *(_DWORD *)(v49 + 4) = v50;
          goto LABEL_37;
        }
        v59 = (_BYTE)v47 == 1;
        if ( (_BYTE)v47 != 1 )
        {
          if ( (_BYTE)v47 != 2 )
            goto LABEL_116;
          v59 = 0;
        }
        LOBYTE(v35) = v59 + 1;
        v48 = NtfsLookupLcbByFlags(*(_QWORD *)(a5 + 48), v35);
LABEL_116:
        if ( v48 && (*(_DWORD *)(v48 + 4) & 1) != 0 )
        {
          --*(_WORD *)(*(_QWORD *)(a5 + 48) + 188LL);
          goto LABEL_37;
        }
        v49 = *(_QWORD *)(a5 + 48);
        v50 = *(_DWORD *)(v49 + 4) & 0xFFFFFFDF;
        goto LABEL_77;
      }
    }
LABEL_37:
    if ( (*(_DWORD *)(a5 + 4) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x10000000u);
    v36 = (int)a6;
    v64 = *(unsigned __int16 *)a6;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 64LL) = v64 >> 1;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) = a7;
    *(_WORD *)(a5 + 72) = *(_WORD *)a6;
    memmove(*(void **)(a5 + 80), a6[1], v64);
    NtfsUpdateCcbsForLcbMove(a1, a5, 0LL, a6);
LABEL_40:
    if ( v15 )
    {
      LOBYTE(v33) = v62;
      NtfsRenameLcb(a1, v15, (unsigned int)&v68, v33, v63);
      if ( !v63 && v62 == v34 )
      {
        NtfsCombineLcbs(a1, a5, v15, 0LL);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v15 + 24), &v66);
        v15 = v66;
      }
    }
    v37 = v67;
    if ( v67 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(v33) = v34;
        NtfsRenameLcb(a1, v67, v36, v33, v63);
      }
      if ( !v63 )
      {
        LOBYTE(v33) = 1;
        NtfsCombineLcbs(a1, a5, v37, v33);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v37 + 24), &v67);
      }
    }
    v38 = v65;
    if ( !v65 )
    {
      v40 = a11;
      if ( !a11 )
      {
        v40 = *(_QWORD *)(a5 + 192);
        a11 = v40;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v72, a4 | 0x1000, 0, 0LL, 0LL, v40);
      if ( *(_QWORD *)(a1 + 240) )
        NtfsWriteUsnJournalChanges(a1);
      NtfsPostUsnChangeWithOverrideOption(a1, v72, 0x2000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 240) )
        NtfsWriteUsnJournalChanges(a1);
      v41 = *(unsigned int *)(a1 + 24);
      if ( (int)v41 < 0 )
        NtfsRaiseStatusInternal(a1, v41, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      v42 = *(_DWORD *)(a1 + 24);
      if ( v42 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v42 < 0xFFFFFFED
          && v42 != -1073741802
          && v42 != -1073741807
          && (unsigned int)(v42 + 2147483643) > 1
          && v42 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v42, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(unsigned int *)(a1 + 24), 0LL, 0LL, 1002325LL);
      }
    }
    ++v65;
    v23 = 0;
    v63 = 0;
    v39 = (unsigned int)(v38 + 1) < 2;
    v22 = a6;
  }
  while ( v39 );
  if ( v61 )
    NtfsCleanupAttributeContext(v32, v71);
}
