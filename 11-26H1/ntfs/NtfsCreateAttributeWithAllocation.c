/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x14019C730
 * Callers:
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsConditionallyUpdateQuota @ 0x140030618 (NtfsConditionallyUpdateQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401349E8 (NtfsScanForFreeInstance.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rsi
  int v12; // edi
  unsigned int v13; // r14d
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edi
  int *v17; // r15
  bool v19; // zf
  __int64 v20; // rsi
  PVOID v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rsi
  unsigned int v24; // r8d
  unsigned __int64 v25; // rbx
  unsigned int v26; // esi
  char *v27; // rdi
  USHORT v28; // cx
  __int16 v29; // sp
  _BYTE *PoolWithTag; // rdi
  __int64 v31; // r15
  char *v32; // r15
  size_t v33; // r8
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // cx
  size_t v36; // r8
  char *v37; // rcx
  __int64 v38; // r15
  __int64 v39; // rsi
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdi
  char v44; // cl
  __int64 v45; // rdi
  int v46; // ecx
  int v47; // r9d
  unsigned int v48; // edx
  _BYTE *v49; // rax
  int Length; // r8d
  char v51; // [rsp+70h] [rbp-148h]
  __int64 v54; // [rsp+88h] [rbp-130h] BYREF
  __int64 v55; // [rsp+90h] [rbp-128h]
  int v56[2]; // [rsp+98h] [rbp-120h]
  LONGLONG v57; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-110h]
  PVOID P; // [rsp+B0h] [rbp-108h]
  __int64 v60; // [rsp+B8h] [rbp-100h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-F0h] BYREF
  LONGLONG v63; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-E0h]
  _QWORD Src[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v66[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v67; // [rsp+1E0h] [rbp+28h]

  v64 = a2;
  v60 = a1;
  v63 = 0LL;
  v54 = 0LL;
  v57 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v56 = v10;
  v11 = a2 + 400;
  v62 = a2 + 400;
  v12 = 64;
  LODWORD(P) = 64;
  v51 = 0;
  v58 = *(_QWORD *)(v10 + 96);
  v67 = *(_WORD *)(v58 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v54) + 7) & 0xFFFFFFF8;
  v14 = 33023LL;
  if ( (v67 & 0x80FF) != 0 )
  {
    v44 = 4;
    v51 = 4;
    if ( !(_BYTE)v67 )
    {
      v48 = *(_DWORD *)(v58 + 4812);
      if ( v48 < 0x10 )
      {
        do
          --v44;
        while ( v48 < 1 << v44 );
        v51 = v44;
      }
    }
    v45 = 1LL << v44;
    v46 = v11;
    if ( v54 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v11, &v57, &v63) )
      {
LABEL_61:
        v12 = 72;
        LODWORD(P) = 72;
        goto LABEL_2;
      }
      v55 = (-v45 & (v57 + 1)) - 1;
      v46 = v11;
    }
    else
    {
      v55 = (v54 & -v45) - 1;
    }
    v13 = (NtfsGetSizeForMappingPairs(v46, (__int64)&v54) + 7) & 0xFFFFFFF8;
    goto LABEL_61;
  }
LABEL_2:
  if ( a4 )
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  v16 = v13 + v15 + v12;
  v17 = (int *)(v10 + 8);
  while ( 1 )
  {
    if ( v9 )
    {
      NtfsCleanupAttributeContext(v14, a8);
      memset(a8, 0, 0x58uLL);
      v17 = (int *)(*(_QWORD *)v56 + 8LL);
    }
    LODWORD(v55) = v9 + 1;
    v19 = a7 == 0;
    v20 = *(_QWORD *)v56;
    if ( v19 && NtfsLookupInFileRecord(a1, *(__int64 *)v56, v17, a3, a4, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203786, v47, (_DWORD *)(v20 + 8), v20, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C0ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31C0Au);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v20 + 8), v20, 203786LL);
    }
    v21 = a8[2];
    if ( v21 )
    {
      CcUnpinData(v21);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(unsigned int **)(v20 + 96), v20, v17, a8[10], a8 + 2, (__int64)(a8 + 1), a8);
    NtfsFindInFileRecord(a1, v20, (unsigned __int64)*a8, (unsigned __int64)a8, a3, a4, 0, 0LL, 0, 0LL);
    v22 = *(unsigned int *)(v58 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(v20 + 8) << *(_BYTE *)(v58 + 492);
    v23 = *(_QWORD *)(v58 + 48);
    if ( FileOffset.QuadPart + v22 > *(_QWORD *)(v23 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v58,
        (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
        *(_QWORD *)(v23 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v23 + 184) + 8LL),
        *(_QWORD *)(v23 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v22, *(_DWORD *)(a1 + 12) & 1, a8 + 2) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    v24 = v16;
    if ( a8[5] )
    {
      v49 = a8[6];
      if ( a8[1] <= v49 && *a8 >= v49 )
      {
        if ( v49[8] )
        {
          v24 = v16 + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v24 = v16 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v25 = (unsigned __int64)a8[1];
    if ( *(_DWORD *)(v25 + 28) - *(_DWORD *)(v25 + 24) >= v24 )
      break;
    MakeRoomForAttribute(a1);
    v9 = v55;
  }
  FileOffset.QuadPart = (LONGLONG)a8[1];
  v26 = *(_DWORD *)a8 - v25;
  LODWORD(v55) = v26;
  memset(Src, 0, 0x48uLL);
  Src[0] = __PAIR64__(v16, a3);
  LOBYTE(Src[1]) = 1;
  v27 = (char *)Src + (unsigned int)P;
  if ( a4 )
  {
    v28 = a4->Length;
    if ( a4->Length )
    {
      BYTE1(Src[1]) = v28 >> 1;
      WORD1(Src[1]) = (_WORD)P;
      LOWORD(v27) = ((v28 + 7) & 0xFFF8) + (_WORD)v27;
    }
  }
  WORD2(Src[1]) = v67;
  HIWORD(Src[1]) = *(_WORD *)(v25 + 40);
  if ( HIWORD(Src[1]) > 0xF000u )
    HIWORD(Src[1]) = NtfsScanForFreeInstance(a1, *(__int64 *)v56, v25);
  LOWORD(Src[4]) = (_WORD)v27 - (v29 + 224);
  BYTE2(Src[4]) = v51;
  PoolWithTag = v66;
  P = v66;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 0x4146744Eu);
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v57 = -1LL;
  Src[3] = -1LL;
  v31 = v62;
  if ( NtfsLookupLastNtfsMcbEntry(v62, &v57, &v63) )
  {
    NtfsBuildMappingPairs(a1, v31, 0LL, &v54, PoolWithTag);
    Src[3] = v54;
    Src[5] = (v54 + 1) << *(_DWORD *)(v58 + 488);
    if ( (v67 & 0x80FF) != 0 )
      Src[8] = *(_QWORD *)(v64 + 472);
  }
  else
  {
    v54 = v57;
  }
  v32 = (char *)(v25 + v26);
  memmove(&v32[HIDWORD(Src[0])], v32, *(_DWORD *)(v25 + 24) - v26);
  if ( v13 || a4 )
  {
    if ( LOBYTE(Src[1]) )
    {
      v33 = WORD1(Src[1]);
      if ( !WORD1(Src[1]) )
        v33 = LOWORD(Src[4]);
    }
    else
    {
      v33 = 24LL;
    }
    memmove((void *)(v25 + v26), Src, v33);
    if ( a4 )
    {
      memmove(&v32[WORD1(Src[1])], a4->Buffer, a4->Length);
      memset(&v32[WORD1(Src[1]) + a4->Length], 0, ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
    }
    if ( PoolWithTag )
    {
      if ( LOBYTE(Src[1]) )
        v34 = Src[4];
      else
        v34 = WORD2(Src[2]);
      memmove(&v32[v34], PoolWithTag, v13);
      v35 = Src[4];
      if ( !LOBYTE(Src[1]) )
        v35 = WORD2(Src[2]);
      v36 = ((v13 + 7) & 0xFFFFFFF8) - v13;
      v37 = &v32[v35 + v13];
    }
    else
    {
      v36 = (v13 + 7) & 0xFFFFFFF8;
      v37 = &v32[WORD2(Src[2])];
    }
    memset(v37, 0, v36);
  }
  else
  {
    memmove((void *)(v25 + v26), Src, HIDWORD(Src[0]));
  }
  *(_DWORD *)(v25 + 24) += HIDWORD(Src[0]);
  if ( *(_WORD *)(v25 + 40) <= HIWORD(Src[1]) )
    *(_WORD *)(v25 + 40) = HIWORD(Src[1]) + 1;
  if ( (Src[2] & 0x1000000000000LL) != 0 )
    ++*(_WORD *)(v25 + 18);
  v38 = *(_QWORD *)v56;
  if ( a6 )
    *(LARGE_INTEGER *)(v25 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v58 + 48),
                                    a8[2],
                                    5,
                                    (__int64 *)(v25 + v26),
                                    SHIDWORD(Src[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(*(_QWORD *)v56 + 8LL) << *(_BYTE *)(v58 + 492),
                                    v26,
                                    0,
                                    *(_DWORD *)(v58 + 360));
  if ( PoolWithTag != v66 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v38, *(_QWORD *)(v38 + 8), (unsigned __int64 *)a8);
  v39 = v64;
  v40 = *(_DWORD *)(v64 + 200);
  v41 = Src[5];
  if ( (v40 & 0x20000) != 0 && *(_QWORD *)(v64 + 24) > Src[5] && *(_QWORD *)(v64 + 464) > Src[5] )
  {
    if ( (v40 & 0x200) != 0 )
      v41 = Src[5];
    *(_QWORD *)(v64 + 464) = v41;
  }
  *(_QWORD *)(v39 + 24) = v41;
  v42 = v54;
  if ( v54 == v57 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 32) )
  {
    NtfsAddAttributeAllocation(a1, v39, (__int64)a8, 0LL, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v38 + 96), v39, v54 + 1, 0x7FFFFFFFFFFFFFFFLL, (__int64 *)(v39 + 472));
  NtfsUnloadNtfsMcbRange(v39 + 400, v42 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  if ( (v67 & 0x80FF) != 0 && Src[8] != *(_QWORD *)(v39 + 472) )
    NtfsWriteFileSizes(a1, v39, 0LL, 0, 0, 1);
  if ( (*(_DWORD *)(v39 + 512) & 0x80u) != 0 )
  {
    v62 = (v42 - v57) << *(_BYTE *)(*(_QWORD *)(v38 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v38, (__int64)&v62, 0LL, 1);
  }
  return 0;
}
