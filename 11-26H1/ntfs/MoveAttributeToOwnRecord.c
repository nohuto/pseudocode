/*
 * XREFs of MoveAttributeToOwnRecord @ 0x140238340
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pdddd_EtwWriteTransfer @ 0x140042494 (McTemplateU0pdddd_EtwWriteTransfer.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x14004254C (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD42C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 *     CreateAttributeList @ 0x14022F5F8 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14022F7F8 (GetSizeForAttributeList.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        _QWORD *a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // r8
  char *v24; // rbx
  int SizeForMappingPairs; // eax
  char *v26; // r9
  LARGE_INTEGER *v27; // r12
  _QWORD *v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // ebx
  LARGE_INTEGER v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // r9d
  __int64 v37; // rcx
  int v38; // r9d
  char v39; // al
  int v40; // r9d
  PVOID v41; // rcx
  __int64 v42; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  void *v45; // [rsp+38h] [rbp-210h]
  char v46; // [rsp+70h] [rbp-1D8h]
  char v47; // [rsp+71h] [rbp-1D7h]
  char v48; // [rsp+72h] [rbp-1D6h]
  char v49; // [rsp+73h] [rbp-1D5h]
  unsigned int v50; // [rsp+78h] [rbp-1D0h]
  char *v51; // [rsp+78h] [rbp-1D0h]
  unsigned int v52; // [rsp+78h] [rbp-1D0h]
  char *v53; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v55; // [rsp+88h] [rbp-1C0h]
  _WORD *v56; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-1A0h] BYREF
  int v59[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v60; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-188h]
  unsigned int v62; // [rsp+C8h] [rbp-180h]
  int v63; // [rsp+CCh] [rbp-17Ch]
  char *v64; // [rsp+D0h] [rbp-178h]
  __int64 v65; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-168h] BYREF
  char *v67; // [rsp+E8h] [rbp-160h]
  int v68[2]; // [rsp+F0h] [rbp-158h]
  __int64 v69; // [rsp+F8h] [rbp-150h]
  LONGLONG v70; // [rsp+100h] [rbp-148h]
  unsigned __int8 *v71; // [rsp+108h] [rbp-140h]
  PVOID *v72; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v73; // [rsp+118h] [rbp-130h]
  __int64 v74; // [rsp+120h] [rbp-128h]
  __int64 v75; // [rsp+128h] [rbp-120h]
  __int64 v76[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v77[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v78[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v72 = a5;
  v74 = (__int64)a5;
  v73 = a6;
  v75 = (__int64)a6;
  v56 = 0LL;
  v60.QuadPart = 0LL;
  *(_OWORD *)Srca = 0LL;
  v65 = 0LL;
  v47 = 0;
  Bcb = 0LL;
  v61 = *(_QWORD *)(a2 + 96);
  LODWORD(v55) = 0;
  v46 = 0;
  v50 = 0;
  v69 = 0LL;
  v49 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v61 + 48) + 184LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v46 = 1;
      v50 = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      v50 = 2;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
      {
        McTemplateU0pddddd_EtwWriteTransfer(
          Src[8],
          &attrsup_c23652,
          a1,
          a7,
          176,
          *((_DWORD *)Src + 1),
          Src[8],
          *((_WORD *)Src + 7));
      }
    }
  }
  memset(v76, 0, 0x58uLL);
  memset(v77, 0, 0x58uLL);
  *(_QWORD *)v59 = a4[1];
  v62 = *(_DWORD *)(*(_QWORD *)v59 + 24LL);
  v63 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v78;
  Srca[1] = v78;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 0x4146744Eu);
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v47 = 1;
    v65 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v71 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v49 = 1;
      break;
    }
  }
  v48 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v76);
  if ( v48 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            (PCUNICODE_STRING)Srca,
            (unsigned __int64)&v65 & -(__int64)(v47 != 0),
            0,
            0LL,
            0,
            (__int64)v77) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220372, v20, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035CD4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35CD4u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 220372LL);
    }
  }
  else
  {
    LODWORD(v55) = GetSizeForAttributeList(*(__int64 *)v59);
  }
  v56 = NtfsCloneFileRecord(a1, a2, v50, &Bcb, (LARGE_INTEGER)&v60);
  v70 = v60.QuadPart & 0xFFFFFFFFFFFFLL;
  v64 = (char *)v56 + (unsigned __int16)v56[10];
  memmove(v64, Src, *((unsigned int *)Src + 1));
  v14 = v56;
  v15 = v64;
  *((_WORD *)v64 + 7) = v56[20];
  ++v14[20];
  v51 = &v15[*((unsigned int *)v15 + 1)];
  *(_DWORD *)v51 = -1;
  *((_DWORD *)v51 + 1) = 289896834;
  *((_DWORD *)v14 + 6) = (_DWORD)v51 - (_DWORD)v14 + 8;
  if ( v46 )
  {
    v67 = 0LL;
    v66 = 0LL;
    v58 = 0LL;
    *(_QWORD *)v68 = *(_QWORD *)(v61 + 48) + 400LL;
    v16 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
      v17 = a7;
    if ( v17 <= (unsigned __int64)(unsigned int)v55 + 32 )
      v17 = v55 + 32;
    v18 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( (unsigned int)v18 < v16 )
      v19 = v16 - (unsigned int)v18;
    else
      v19 = 8LL;
    v52 = v19;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v19, v18, a1, a7, v18, v16, v19);
    }
    NtfsCleanupAttributeContext(v19, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220489, v21, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035D49LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35D49u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 220489LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v52, &v58);
    v66 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v61 + 48), v22, (__int64)&v58, a4, 0);
    v23 = *((_QWORD *)Src + 3) + 1LL;
    v58 = v23;
    v24 = v64;
    *((_QWORD *)v64 + 2) = v23;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(LONGLONG *)v68, 0xFFFFFFFF, v23, &v66, &v58);
    *((_DWORD *)v24 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v26 = v24 + 64;
    v67 = v24 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v24[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v24 + 5) = 64;
      memmove(v24 + 64, Srca[1], LOWORD(Srca[0]));
      v26 = &v24[((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64];
      v67 = v26;
    }
    *((_WORD *)v24 + 16) = (_WORD)v26 - (_WORD)v24;
    v53 = &v24[*((unsigned int *)v24 + 1)];
    *(_DWORD *)v53 = -1;
    *((_DWORD *)v53 + 1) = 289896834;
    v27 = (LARGE_INTEGER *)v56;
    *((_DWORD *)v56 + 6) = (_DWORD)v53 - (_DWORD)v56 + 8;
    *v26 = 0;
    NtfsBuildMappingPairs(a1, *(LONGLONG *)v68, *((_QWORD *)v24 + 2), &v58, v26);
    *((_QWORD *)v24 + 3) = v58;
  }
  else
  {
    v28 = v77;
    if ( !v48 )
      v28 = a4;
    if ( v28[6] )
      v29 = *(unsigned int *)(v28[4] + 16LL);
    else
      v29 = *(unsigned int *)(a2 + 8);
    v30 = (_DWORD)Src - v59[0];
    v31 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v61 + 48),
            (void *)a4[2],
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v59[0]),
            0,
            *(_DWORD *)(v61 + 360));
    v32 = *(_QWORD *)v59;
    *(LARGE_INTEGER *)(*(_QWORD *)v59 + 8LL) = v31;
    v69 = (__int64)Src;
    NtfsRestartRemoveAttribute(v32, v30);
    v24 = v64;
    v27 = (LARGE_INTEGER *)v56;
  }
  v27[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v61 + 48),
             Bcb,
             2,
             (__int64 *)v27,
             v27[3].LowPart,
             0,
             0LL,
             0,
             v70 << *(_BYTE *)(v61 + 492),
             0,
             0,
             *(_DWORD *)(v61 + 360));
  v33 = 0LL;
  if ( v48 )
  {
    if ( !v46 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (_DWORD *)(v77[4] + 16LL),
        *(_WORD *)(v77[4] + 24LL),
        (__int64 *)&v60,
        *((_WORD *)v24 + 7),
        0LL,
        v76);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v76);
    memset(v76, 0, 0x58uLL);
    v34 = (__int64)v27;
    if ( v46 )
      v34 = 0LL;
    LODWORD(NumberOfBytes) = v55;
    CreateAttributeList(a1, a2, *(__int64 *)v59, v34, v60.QuadPart, v69, NumberOfBytes, (char *)v76);
  }
  if ( v49 )
  {
    v35 = *(unsigned int *)(*(_QWORD *)v59 + 24LL);
    v33 = v62;
    if ( (unsigned int)v35 < v62 )
      memset((void *)(*(_QWORD *)v59 + v35), 0, v62 - (unsigned int)v35);
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v63,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v65 & -(__int64)(v47 != 0),
          0,
          0LL,
          0,
          (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220714, v36, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035E2ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E2Au);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 220714LL);
  }
  if ( v46 )
  {
    a4[1] = v27;
    *a4 = v24;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
    NtfsAddToAttributeList(a1, a2, v60.QuadPart, a4);
    NtfsCleanupAttributeContext(v37, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220755, v38, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035E53LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E53u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 220755LL);
    }
    while ( v47 && *((_QWORD *)v24 + 2) != *(_QWORD *)(*a4 + 16LL) )
    {
      if ( a4[5] )
      {
        LODWORD(v45) = 0;
        v39 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, (size_t)v45, (__int64)a4);
      }
      else
      {
        v39 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
      }
      if ( !v39 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220773, v40, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035E65LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E65u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 220773LL);
      }
    }
    v27 = (LARGE_INTEGER *)v56;
  }
  if ( Srca[1] != v78 )
    ExFreePoolWithTag(Srca[1], 0);
  v41 = v72;
  if ( v72 )
  {
    *v72 = Bcb;
    *v73 = v27;
  }
  else
  {
    v41 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v41, v76);
  NtfsCleanupAttributeContext(v42, v77);
  return v70;
}
