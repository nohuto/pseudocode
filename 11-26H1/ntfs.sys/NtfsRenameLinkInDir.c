/*
 * XREFs of NtfsRenameLinkInDir
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsClearRecursiveLcb
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsFullDeleteLcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCcbsForLcbMove
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v15; // r13
  int v16; // r10d
  __int64 v17; // rax
  char v18; // cl
  char v19; // dl
  _QWORD *i; // rcx
  const void **v21; // r9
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
  char v33; // r12
  const void **v34; // r15
  __int64 v35; // rsi
  int v36; // r15d
  bool v37; // cf
  __int64 v38; // rax
  int v39; // edx
  signed int v40; // edx
  PVOID v41; // rax
  PVOID v42; // r15
  char *PoolWithTag; // rsi
  void *v44; // rcx
  __int16 v45; // ax
  _QWORD *v46; // rcx
  __int64 v47; // rcx
  unsigned int v48; // eax
  _QWORD *Lcb; // rax
  char v50; // cl
  bool v51; // zf
  char j; // cl
  __int64 v53; // r9
  __int64 v54; // rsi
  char v55; // al
  bool v56; // zf
  size_t v57; // [rsp+38h] [rbp-E0h]
  char v58; // [rsp+50h] [rbp-C8h]
  char v59; // [rsp+51h] [rbp-C7h]
  char v60; // [rsp+52h] [rbp-C6h]
  unsigned int v61; // [rsp+58h] [rbp-C0h]
  int v62; // [rsp+5Ch] [rbp-BCh]
  _QWORD *v63; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD *v64; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v65; // [rsp+70h] [rbp-A8h] BYREF
  int v66; // [rsp+80h] [rbp-98h]
  __int64 v67; // [rsp+88h] [rbp-90h]
  _QWORD v68[12]; // [rsp+90h] [rbp-88h] BYREF

  v65 = 0LL;
  v59 = a7;
  v64 = 0LL;
  v15 = 0LL;
  v63 = 0LL;
  memset(v68, 0, 0x58uLL);
  v16 = 0;
  v58 = 0;
  v17 = *(_QWORD *)(a5 + 192);
  v18 = *(_BYTE *)(v17 + 65) & 3;
  if ( v18 == 1 || v18 == 2 )
  {
    v19 = ((*(_BYTE *)(v17 + 65) & 3) == 1) + 1;
    v66 = ((*(_BYTE *)(v17 + 65) & 3) == 1) + 1;
    v15 = 0LL;
    for ( i = *(_QWORD **)(a3 + 48); i != (_QWORD *)(a3 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v19 )
      {
        v15 = i - 7;
        break;
      }
    }
    v63 = v15;
    if ( !v15 || (*(_BYTE *)(v15[24] + 65LL) & 3) != 2 || a7 != 1 )
    {
      v21 = a6;
      v65 = *(_OWORD *)a6;
      goto LABEL_10;
    }
    memset(v68, 0, 0x58uLL);
    v58 = 1;
    for ( j = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v68); ; j = v55 )
    {
      v16 = 0;
      if ( !j )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x83000F4DAALL, v53, (_DWORD *)(a3 + 8), a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x83000F4DAALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4DAAu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1002922LL);
      }
      v54 = v68[0] + *(unsigned __int16 *)(v68[0] + 20LL);
      v67 = v54;
      if ( (*(_BYTE *)(v54 + 65) & 3) == 2 )
      {
        break;
      }
      if ( v68[5] )
      {
        LODWORD(v57) = 0;
        v55 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v57, (__int64)v68);
      }
      else
      {
        v55 = NtfsLookupInFileRecord(a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v68);
      }
    }
    *((_QWORD *)&v65 + 1) = v54 + 66;
    LOWORD(v65) = 2 * *(unsigned __int8 *)(v54 + 64);
    WORD1(v65) = v65;
    v59 = 2;
  }
  v21 = a6;
LABEL_10:
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    if ( (a8 & 0x400) == 0 )
    {
      v21 = a9;
    }
    Lcb = NtfsCreateLcb(a1, a2, a3, v21, a10, 0LL);
    v64 = Lcb;
    v16 = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v50 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      v51 = v50 == 1;
      if ( v50 == 1 )
      {
LABEL_85:
        v15 = NtfsLookupLcbByFlags(a3, v51 + 1);
        v63 = v15;
        v22 = a6;
        v65 = *(_OWORD *)a6;
        goto LABEL_14;
      }
      if ( v50 == 2 )
      {
        v51 = 0;
        goto LABEL_85;
      }
    }
  }
  v22 = a6;
LABEL_14:
  v62 = v16;
  v23 = 1;
  v60 = 1;
  do
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x1C000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xE3FFFFFF);
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x4000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x4000000u);
    }
    if ( v23 )
    {
      NtfsClearRecursiveLcb(a1, a5);
    }
    v24 = *(unsigned __int16 *)v22;
    if ( *(unsigned __int16 *)(a5 + 74) < (unsigned int)v24 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24 + 66, 'sFtN');
      memmove(PoolWithTag, *(const void **)(a5 + 192), *(unsigned __int16 *)(a5 + 74) + 66LL);
      v44 = *(void **)(a5 + 192);
      if ( v44 != (void *)(a5 + 144) )
      {
        ExFreePoolWithTag(v44, 0);
      }
      *(_QWORD *)(a5 + 192) = PoolWithTag;
      *(_WORD *)(a5 + 74) = v24;
      *(_QWORD *)(a5 + 80) = PoolWithTag + 66;
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x8000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x8000000u);
    }
    v25 = 0LL;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    while ( 1 )
    {
      v26 = (_QWORD *)(a5 + 120);
      v27 = (_QWORD *)(v25 ? v25[7] : *v26);
      if ( v27 == v26 )
      {
        break;
      }
      v25 = v27 - 7;
      if ( !v25 )
      {
        break;
      }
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
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242D6u);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        if ( *((unsigned __int16 *)v25 + 9) < (unsigned int)v31 )
        {
          v41 = ExAllocatePoolWithTag(PoolType, v31, 'sFtN');
          v42 = v41;
          if ( !v41 )
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25[9] + 48LL) + 104LL) + 8LL));
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242E4u);
            }
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2245348LL);
          }
          memmove(v41, (const void *)v25[3], *((unsigned __int16 *)v25 + 8));
          if ( (*((_DWORD *)v25 + 1) & 0x4000) != 0 )
          {
            ExFreePoolWithTag((PVOID)v25[3], 0);
          }
          v25[3] = v42;
          *((_WORD *)v25 + 9) = v29;
          if ( (*((_DWORD *)v25 + 1) & 0x4000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v25 + 1, 0x4000u);
          }
        }
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    if ( v60 )
    {
      v34 = a6;
      v33 = a7;
      goto LABEL_40;
    }
    v33 = a7;
    if ( (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      v45 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      if ( (a7 & 3) != v45 )
      {
        v46 = 0LL;
        if ( (a7 & 3) != 0 )
        {
          if ( (_BYTE)v45 )
          {
            goto LABEL_37;
          }
          v47 = *(_QWORD *)(a5 + 48);
          if ( (*(_DWORD *)(v47 + 4) & 0x20) != 0 )
          {
            goto LABEL_37;
          }
          v48 = *(_DWORD *)(v47 + 4) | 0x20;
LABEL_77:
          *(_DWORD *)(v47 + 4) = v48;
          goto LABEL_37;
        }
        v56 = (_BYTE)v45 == 1;
        if ( (_BYTE)v45 != 1 )
        {
          if ( (_BYTE)v45 != 2 )
          {
            goto LABEL_116;
          }
          v56 = 0;
        }
        v46 = NtfsLookupLcbByFlags(*(_QWORD *)(a5 + 48), v56 + 1);
LABEL_116:
        if ( v46 && (*((_DWORD *)v46 + 1) & 1) != 0 )
        {
          --*(_WORD *)(*(_QWORD *)(a5 + 48) + 188LL);
          goto LABEL_37;
        }
        v47 = *(_QWORD *)(a5 + 48);
        v48 = *(_DWORD *)(v47 + 4) & 0xFFFFFFDF;
        goto LABEL_77;
      }
    }
LABEL_37:
    if ( (*(_DWORD *)(a5 + 4) & 0x10000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x10000000u);
    }
    v34 = a6;
    v61 = *(unsigned __int16 *)a6;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 64LL) = v61 >> 1;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) = a7;
    *(_WORD *)(a5 + 72) = *(_WORD *)a6;
    memmove(*(void **)(a5 + 80), a6[1], v61);
    NtfsUpdateCcbsForLcbMove(a1, a5, 0LL, a6);
LABEL_40:
    if ( v15 )
    {
      NtfsRenameLcb(a1, (__int64)v15, (const void **)&v65, v59, v60);
      if ( !v60 && v59 == v33 )
      {
        NtfsCombineLcbs(a1, a5, (__int64)v15, 0);
        NtfsFullDeleteLcb(0LL, v15[3], (__int64 *)&v63);
        v15 = v63;
      }
    }
    v35 = (__int64)v64;
    if ( v64 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        NtfsRenameLcb(a1, (__int64)v64, v34, v33, v60);
      }
      if ( !v60 )
      {
        NtfsCombineLcbs(a1, a5, v35, 1);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v35 + 24), (__int64 *)&v64);
      }
    }
    v36 = v62;
    if ( !v62 )
    {
      v38 = a11;
      if ( !a11 )
      {
        v38 = *(_QWORD *)(a5 + 192);
        a11 = v38;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, a4 | 0x1000, 0, 0LL, 0LL, v38);
      if ( *(_QWORD *)(a1 + 240) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x2000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 240) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      v39 = *(_DWORD *)(a1 + 24);
      if ( v39 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v39, 0, 0, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v40 = *(_DWORD *)(a1 + 24);
      if ( v40 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v40 < 0xFFFFFFED
          && v40 != -1073741802
          && v40 != -1073741807
          && (unsigned int)(v40 + 2147483643) > 1
          && v40 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v40, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 24), 0, 0, 1002325LL);
      }
    }
    ++v62;
    v23 = 0;
    v60 = 0;
    v37 = (unsigned int)(v36 + 1) < 2;
    v22 = a6;
  }
  while ( v37 );
  if ( v58 )
  {
    NtfsCleanupAttributeContext(v32, v68);
  }
}
