/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1400C01F8
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int16 v3; // r12
  __int64 v6; // rsi
  int v7; // r9d
  _WORD *v8; // r14
  __int16 v9; // r12
  _WORD *v10; // rax
  __int16 v11; // cx
  __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int16 *v17; // r14
  unsigned int v18; // r13d
  char v19; // cl
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r12d
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // rax
  int v31; // r8d
  unsigned int v32; // eax
  char v33; // r12
  _DWORD *v34; // rax
  int v35; // r8d
  _DWORD *v36; // rax
  int v37; // r8d
  __int64 *v39; // rsi
  int v40; // [rsp+28h] [rbp-180h]
  char v41; // [rsp+70h] [rbp-138h]
  bool v42; // [rsp+72h] [rbp-136h]
  char v43; // [rsp+74h] [rbp-134h]
  char v44; // [rsp+75h] [rbp-133h]
  char v45; // [rsp+76h] [rbp-132h]
  __int16 v46; // [rsp+78h] [rbp-130h]
  __int16 v48; // [rsp+7Ch] [rbp-12Ch]
  __int16 v49; // [rsp+7Eh] [rbp-12Ah]
  __int16 v50; // [rsp+80h] [rbp-128h]
  __int16 v51; // [rsp+82h] [rbp-126h]
  __int64 v52; // [rsp+88h] [rbp-120h]
  __int16 v53; // [rsp+90h] [rbp-118h]
  __int16 v54; // [rsp+94h] [rbp-114h]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v56; // [rsp+100h] [rbp-A8h]
  __int64 v57; // [rsp+108h] [rbp-A0h]
  _OWORD v58[5]; // [rsp+110h] [rbp-98h] BYREF

  v3 = a3;
  v6 = *(_QWORD *)(a2 + 184);
  v57 = v6;
  v52 = *(_QWORD *)(a2 + 192);
  memset(v58, 0, 0x48uLL);
  v42 = 0;
  v45 = 0;
  v43 = 0;
  v44 = 0;
  memset(Src, 0, 0x58uLL);
  if ( *(_WORD *)a2 == 1795 || *(_WORD *)a2 == 1796 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v6, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8,
        214911,
        0,
        *(_QWORD *)(a2 + 184) + 8LL,
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C0003477FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3477Fu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        214911LL);
    }
    v10 = Src[0];
    v11 = v3 & 0x4000;
  }
  else
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v6, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)Src)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214918, v7, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034786LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34786u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        214918LL);
    }
    v8 = Src[0];
    v9 = v3 & 0x4000;
    v46 = v9;
    v10 = Src[0];
    if ( !v9 || (v46 = v9, *((_BYTE *)Src[0] + 8)) )
    {
      v11 = v46;
      v3 = a3;
      goto LABEL_18;
    }
    NtfsConvertToNonresident(a1, v6, Src);
    v11 = v9;
    v10 = v8;
    v3 = a3;
  }
  v46 = v11;
LABEL_18:
  v12 = v10[6];
  v49 = (unsigned __int8)v3;
  v53 = (unsigned __int8)v3;
  v48 = (unsigned __int8)v12;
  v51 = v3 & 0x8000;
  v54 = v3 & 0x8000;
  v50 = v12 & 0x8000;
  if ( v11 != (v12 & 0x4000) )
  {
    v13 = *(_QWORD *)(v6 + 328);
    if ( v13 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
      v43 = 1;
      v14 = *(_QWORD *)(v6 + 328);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || *(_QWORD *)(v14 + 24) || (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x347DCu);
        NtfsRaiseStatusInternal(a1, 3222863934LL, 0LL, 0LL, 215004LL);
      }
    }
    v45 = 1;
  }
  v15 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
    v16 = *((unsigned int *)Src[4] + 4);
  else
    v16 = *(unsigned int *)(v15 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
    v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v15 + 96) + 360LL),
    &Src[2]);
  v17 = (unsigned __int16 *)Src[0];
  v18 = *(_DWORD *)(a2 + 452);
  v19 = *(_BYTE *)(a2 + 462);
  v41 = v19;
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_37;
  if ( (v3 & 0x80FF) == 0 )
  {
    v42 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
    v19 = 0;
    v18 = 0;
    v41 = 0;
LABEL_37:
    v20 = v52;
    goto LABEL_38;
  }
  v20 = v52;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v42 = 1;
    v18 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    v19 = 4;
    v41 = 4;
    while ( v18 > *(_DWORD *)(v52 + 4808) )
    {
      v41 = --v19;
      v18 >>= 1;
    }
  }
LABEL_38:
  LODWORD(v21) = 0;
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (v3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 460) & 0x80FF) == 0 )
    {
      v56 = 0LL;
      v21 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v20 + 488);
      v56 = v21;
      if ( ((unsigned int)v21 & ((1 << v19) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, (1 << v19) - ((unsigned int)v21 & ((1 << v19) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
          *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
          v44 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
        NtfsCleanupAttributeContext(v23, Src);
        memset(Src, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)Src)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215167, v24, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003487FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3487Fu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            215167LL);
        }
        v25 = *(_QWORD *)(a2 + 184);
        if ( Src[6] )
          v26 = *((unsigned int *)Src[4] + 4);
        else
          v26 = *(unsigned int *)(v25 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v25 + 96) + 48LL),
          v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v25 + 96) + 360LL),
          &Src[2]);
        v17 = (unsigned __int16 *)Src[0];
      }
    }
    v22 = v17[5];
    if ( !(_WORD)v22 )
      v22 = v17[16];
    if ( v22 > 0x48 )
    {
      v39 = (__int64 *)(v6 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215195, v21, (__int64)v39, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D0003489BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3489Bu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v39, 0LL, 215195LL);
    }
    memmove(v58, v17, v22);
  }
  else
  {
    v58[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v58[1] = *((_QWORD *)Src[0] + 2);
    v22 = 24;
  }
  WORD6(v58[0]) = a3;
  v27 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
    v28 = *((unsigned int *)Src[4] + 4);
  else
    v28 = *(unsigned int *)(v27 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v52 + 48),
    Src[2],
    7,
    (__int64)v58,
    v22,
    7,
    (__int64)v17,
    v22,
    v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
    (_WORD)v17 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v52 + 360));
  LOBYTE(v40) = 0;
  NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v17 - LODWORD(Src[1])), 0LL, v58, v22, v40);
  v29 = 0LL;
  if ( v42 )
  {
    NtfsSetTotalAllocatedField(a1);
    v29 = 0LL;
  }
  if ( v49 != v48 && ((*(_DWORD *)(a2 + 200) & 0x10) != 0 || *(_DWORD *)v17 == 160) )
  {
    v30 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v31 = ~v30[11] & 0x800;
    v29 = v30[11] | (unsigned int)v31;
    v30[11] = v29;
    v30[10] |= *(_DWORD *)(v6 + 176) & v31;
    v30[1] |= 0x10u;
    if ( v53 )
      v32 = *(_DWORD *)(v6 + 176) | 0x800;
    else
      v32 = *(_DWORD *)(v6 + 176) & 0xFFFFF7FF;
    *(_DWORD *)(v6 + 176) = v32;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_QWORD *)(a1 + 16) |= 4uLL;
    v33 = 1;
  }
  else
  {
    v33 = v44;
  }
  if ( v51 != v50 && v54 && (*(_DWORD *)(v6 + 176) & 0x200) == 0 )
  {
    v34 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v35 = ~v34[11] & 0x200;
    v29 = v34[11] | (unsigned int)v35;
    v34[11] = v29;
    v34[10] |= *(_DWORD *)(v6 + 176) & v35;
    v34[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x200u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_QWORD *)(a1 + 16) |= 4uLL;
    v33 = 1;
  }
  if ( v45 && v46 && (*(_DWORD *)(v6 + 176) & 0x4000) == 0 )
  {
    v36 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v37 = ~v36[11] & 0x4000;
    v29 = v36[11] | (unsigned int)v37;
    v36[11] = v29;
    v36[10] |= *(_DWORD *)(v6 + 176) & v37;
    v36[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_QWORD *)(a1 + 16) |= 4uLL;
    v33 = 1;
  }
  *(_DWORD *)(a2 + 452) = v18;
  *(_BYTE *)(a2 + 462) = v41;
  *(_WORD *)(a2 + 460) = a3;
  NtfsCleanupAttributeContext(v29, Src);
  if ( v43 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 328) + 136LL));
  return v33;
}
