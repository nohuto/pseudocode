/*
 * XREFs of NtfsReplaceAttribute @ 0x140264438
 * Callers:
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteReservedBitmap @ 0x140233F20 (NtfsDeleteReservedBitmap.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, char *a6)
{
  char v9; // r13
  __int16 v10; // r12
  char v11; // r14
  _WORD *v12; // rax
  int v13; // r9d
  __int64 *v14; // rcx
  int v15; // eax
  int v16; // r8d
  __int64 *v17; // rdx
  __int64 *v18; // r9
  __int64 v19; // rcx
  signed __int64 v20; // r9
  signed __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // edx
  __int16 v25; // r8
  __int64 *v26; // r8
  __int64 *v27; // rdx
  __int64 v28; // rcx
  int v29; // edx
  signed __int64 v30; // r9
  signed __int64 v31; // r8
  int v32; // ecx
  _FILE_OBJECT **v33; // r15
  _WORD *v34; // rax
  char *v35; // r15
  char v36; // r12
  int v37; // r9d
  _DWORD *v38; // rax
  int v39; // r8d
  __int64 v40; // r8
  __int64 v41; // rsi
  __int64 v42; // rax
  char v43; // [rsp+50h] [rbp-A8h]
  _DWORD v44[3]; // [rsp+54h] [rbp-A4h] BYREF
  int *v45[19]; // [rsp+60h] [rbp-98h] BYREF

  v9 = 0;
  v43 = 0;
  memset(v45, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 460);
  LOWORD(v44[0]) = v10;
  if ( (dword_1400998B8 & 0x80u) == 0 )
  {
    v10 &= ~0x4000u;
    LOWORD(v44[0]) = v10;
  }
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830, a4, 1);
  *((_DWORD *)v12 + 12) = *(_DWORD *)(a4 + 452);
  *((_BYTE *)v12 + 54) = *(_BYTE *)(a4 + 462);
  v12[26] = *(_WORD *)(a4 + 460);
  *((_DWORD *)v12 + 1) |= 1u;
  NtfsSnapshotScb(a1, a4);
  if ( (*(_DWORD *)(a4 + 200) & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 184),
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_DWORD *)(a4 + 256),
            (PCUNICODE_STRING)(a4 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v45)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        674043,
        v13,
        (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A48FBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA48FBu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        674043LL);
    }
    NtfsDeleteAttributeRecord(a1, (__int64)a3, 15, v45);
    if ( *(_BYTE *)(a4 + 460) || (*(_DWORD *)(a4 + 512) & 1) != 0 )
      *(_QWORD *)(a4 + 464) = 0LL;
    v14 = (__int64 *)(a4 + 464);
    v15 = *(_DWORD *)(a4 + 200);
    v16 = v15;
    v17 = (__int64 *)(a4 + 464);
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *v14 > 0 )
    {
      if ( (v15 & 0x200) != 0 )
        v16 = *(_DWORD *)(a4 + 200);
      *v14 = 0LL;
      v17 = (__int64 *)(a4 + 464);
    }
    *(_QWORD *)(a4 + 24) = 0LL;
    v18 = v17;
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_35;
    v19 = 0LL;
    if ( *v17 <= 0 )
      v19 = *v17;
    if ( v19 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_35;
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
    {
      v20 = *v17;
      if ( *v17 >= v19 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v19 )
          goto LABEL_34;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v19 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v21 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v21 < v20 )
              *(_QWORD *)(a4 + 464) = v21;
          }
          v9 = 0;
          goto LABEL_34;
        }
      }
      *(_QWORD *)(a4 + 464) = v19;
    }
LABEL_34:
    *(_QWORD *)(a4 + 40) = v19;
    v18 = (__int64 *)(a4 + 464);
LABEL_35:
    *(_QWORD *)(a4 + 32) = 0LL;
    v22 = *(_DWORD *)(a4 + 200);
    if ( (v22 & 0x20000) != 0 )
    {
      if ( *v18 >= 0 )
      {
        if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || *v18 > 0) )
          *(_QWORD *)(a4 + 464) = 0LL;
      }
      else
      {
        *v18 = 0LL;
      }
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 472) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v9 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 280), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a2, (__int64)a3, a4, a5, a6, 0LL, 0, 0, (__int16 *)v44);
    goto LABEL_126;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v43 = 1;
  }
  v24 = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 356LL);
  v25 = *(_WORD *)(a4 + 460);
  if ( (v25 & 0x80FF) != 0 )
    v24 = *(_DWORD *)(a4 + 452);
  *(_QWORD *)&v44[1] = -v24 & (unsigned __int64)&a6[v24 - 1];
  if ( (_BYTE)v25 || (*(_DWORD *)(a4 + 512) & 1) != 0 )
    *(_QWORD *)(a4 + 464) = 0LL;
  v26 = (__int64 *)(a4 + 464);
  v27 = (__int64 *)(a4 + 464);
  if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v28 = 0LL;
    if ( *v26 <= 0 )
      v28 = *v26;
    if ( v28 > *(_QWORD *)(a4 + 40) )
    {
      v29 = *(_DWORD *)(a4 + 200);
      if ( (v29 & 0x20000) != 0 )
      {
        v30 = *v26;
        if ( *v26 < v28 )
        {
LABEL_67:
          *(_QWORD *)(a4 + 464) = v28;
          goto LABEL_68;
        }
        if ( *(_QWORD *)(a4 + 40) > v28 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v31 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v31 < v30 )
                *(_QWORD *)(a4 + 464) = v31;
            }
            goto LABEL_68;
          }
          goto LABEL_67;
        }
      }
LABEL_68:
      *(_QWORD *)(a4 + 40) = v28;
      v27 = (__int64 *)(a4 + 464);
    }
  }
  *(_QWORD *)(a4 + 32) = 0LL;
  v32 = *(_DWORD *)(a4 + 200);
  if ( (v32 & 0x20000) != 0 )
  {
    if ( *v27 >= 0 )
    {
      if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || *v27 > 0) )
        *(_QWORD *)(a4 + 464) = 0LL;
    }
    else
    {
      *v27 = 0LL;
    }
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  v33 = (_FILE_OBJECT **)(a4 + 280);
  if ( (*(_WORD *)(a4 + 460) & 0x80FF) == 0 )
    goto LABEL_101;
  NtfsDeleteAllocation(a1, *v33, (struct _CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (a3[1] & 4) != 0 )
    goto LABEL_83;
  if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 512) & 0x40000) == 0 )
    {
LABEL_83:
      v34 = NtfsAddStructToRollbackList(a1, 1830, a4, 1);
      *((_DWORD *)v34 + 12) = *(_DWORD *)(a4 + 452);
      *((_BYTE *)v34 + 54) = *(_BYTE *)(a4 + 462);
      v34[26] = *(_WORD *)(a4 + 460);
      *((_DWORD *)v34 + 1) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        LOWORD(v44[0]) = 0;
        v35 = *(char **)&v44[1];
        v36 = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
        {
          v10 &= 0xFF00u;
          LOWORD(v44[0]) = v10;
        }
        v35 = *(char **)&v44[1];
        if ( *(_QWORD *)&v44[1] || *(__int16 *)(a4 + 460) >= 0 )
        {
          v36 = 0;
        }
        else
        {
          LOWORD(v44[0]) = v10 & 0x7FFF;
          v36 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 184),
              (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
              *(_DWORD *)(a4 + 256),
              (PCUNICODE_STRING)(a4 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v45)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          674227,
          v37,
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A49B3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA49B3u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          674227LL);
      }
      NtfsDeleteAttributeRecord(a1, (__int64)a3, 7, v45);
      NtfsCreateAttribute(a1, a2, (__int64)a3, a4, a5, v35, 0LL, 1, 0, (__int16 *)v44);
      if ( v36 && !NtfsIsSparseStreamRemaining(a1, (__int64)a3) )
      {
        v38 = NtfsAddStructToRollbackList(a1, 1827, (__int64)a3, 1);
        v39 = ~v38[11] & 0x200;
        v38[11] |= v39;
        v38[10] |= a3[44] & v39;
        v38[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, (__int64)a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v33 = (_FILE_OBJECT **)(a4 + 280);
      goto LABEL_100;
    }
    v33 = (_FILE_OBJECT **)(a4 + 280);
  }
  if ( *(__int16 *)(a4 + 460) < 0 && !*(_QWORD *)&v44[1] )
    goto LABEL_83;
LABEL_100:
  NtfsSnapshotScb(a1, a4);
LABEL_101:
  if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
  {
    v33 = (_FILE_OBJECT **)(a4 + 280);
    NtfsDeleteAllocation(a1, *(_FILE_OBJECT **)(a4 + 280), (struct _CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  v40 = *(_QWORD *)(a4 + 24);
  v41 = *(_QWORD *)&v44[1];
  if ( v40 >= *(__int64 *)&v44[1] )
  {
    if ( v40 > *(__int64 *)&v44[1] )
      NtfsDeleteAllocation(
        a1,
        *v33,
        (struct _CC_FILE_SIZES *)a4,
        (__int64)(*(_QWORD *)&v44[1] + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
        0x7FFFFFFFFFFFFFFFLL,
        1,
        1);
  }
  else
  {
    v33 = (_FILE_OBJECT **)(a4 + 280);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 280),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) + v40) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
      (*(_QWORD *)&v44[1] + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v40) >> *(_BYTE *)(*(_QWORD *)(a4 + 192)
                                                                                                + 488LL),
      0,
      0LL);
  }
  if ( v41 )
    *(_DWORD *)(a4 + 200) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( *v33 )
    NtfsSetBothCacheSizes(a1, *v33, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 616) )
    NtfsDeleteReservedBitmap(a4);
  v23 = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 4LL) & 0x4000005;
  if ( (_DWORD)v23 == 1 && *(_WORD *)a4 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 452)
      || (v42 = *(_QWORD *)(a4 + 584)) != 0 && *(_BYTE *)(v42 + 16)
      || (v23 = *(_QWORD *)(a4 + 192), (*(_DWORD *)(v23 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 512) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 528)
      || *(_QWORD *)(v23 + 40) )
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 0;
  }
  *(_BYTE *)(a4 + 5) = v11;
  v9 = v43;
LABEL_126:
  if ( v9 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  NtfsCleanupAttributeContext(v23, v45);
}
