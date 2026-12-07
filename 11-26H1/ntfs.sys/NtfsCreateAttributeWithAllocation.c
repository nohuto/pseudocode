/*
 * XREFs of NtfsCreateAttributeWithAllocation
 * Callers:
 *     NtfsAllocateAttribute
 * Callees:
 *     __security_check_cookie
 *     MakeRoomForAttribute
 *     memmove
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsDeallocateClusters
 *     NtfsExceptionFilter
 *     NtfsFindInFileRecord
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsRestartRemoveAttribute
 *     NtfsScanForFreeInstance
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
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
  __int64 v17; // r15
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
  LONGLONG v31; // r15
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
  LONGLONG v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // r9
  unsigned int v49; // edx
  _BYTE *v50; // rax
  int Length; // r8d
  char v52; // [rsp+70h] [rbp-148h]
  __int64 v55; // [rsp+88h] [rbp-130h] BYREF
  __int64 v56; // [rsp+90h] [rbp-128h] BYREF
  int v57[2]; // [rsp+98h] [rbp-120h]
  LONGLONG v58; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-110h]
  PVOID P; // [rsp+B0h] [rbp-108h]
  __int64 v61; // [rsp+B8h] [rbp-100h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v63; // [rsp+C8h] [rbp-F0h] BYREF
  LONGLONG v64; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-E0h]
  _QWORD Src[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v67[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v68; // [rsp+1E0h] [rbp+28h]

  v65 = a2;
  v61 = a1;
  v64 = 0LL;
  v55 = 0LL;
  v58 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v57 = v10;
  v11 = a2 + 400;
  v63 = a2 + 400;
  v12 = 64;
  LODWORD(P) = 64;
  v52 = 0;
  v59 = *(_QWORD *)(v10 + 96);
  v68 = *(_WORD *)(v59 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs(a2 + 400, *(_DWORD *)(v59 + 344), 0LL, 0LL, &v55) + 7) & 0xFFFFFFF8;
  v14 = 33023LL;
  if ( (v68 & 0x80FF) != 0 )
  {
    v44 = 4;
    v52 = 4;
    if ( !(_BYTE)v68 )
    {
      v49 = *(_DWORD *)(v59 + 4812);
      if ( v49 < 0x10 )
      {
        do
        {
          --v44;
        }
        while ( v49 < 1 << v44 );
        v52 = v44;
      }
    }
    v45 = 1LL << v44;
    v46 = v11;
    if ( v55 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v11, &v58, &v64) )
      {
LABEL_61:
        v12 = 72;
        LODWORD(P) = 72;
        goto LABEL_2;
      }
      v56 = (-v45 & (v58 + 1)) - 1;
      v47 = *(_DWORD *)(v59 + 344);
      v46 = v11;
    }
    else
    {
      v56 = (v55 & -v45) - 1;
      v47 = *(_DWORD *)(v59 + 344);
    }
    v13 = (NtfsGetSizeForMappingPairs(v46, v47, 0LL, &v56, &v55) + 7) & 0xFFFFFFF8;
    goto LABEL_61;
  }
LABEL_2:
  if ( a4 )
  {
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v15 = 0;
  }
  v16 = v13 + v15 + v12;
  v17 = v10 + 8;
  while ( 1 )
  {
    if ( v9 )
    {
      NtfsCleanupAttributeContext(v14, a8);
      memset(a8, 0, 0x58uLL);
      v17 = *(_QWORD *)v57 + 8LL;
    }
    LODWORD(v56) = v9 + 1;
    v19 = a7 == 0;
    v20 = *(_QWORD *)v57;
    if ( v19 && (unsigned __int8)NtfsLookupInFileRecord(a1, v57[0], a4, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3900031C0ALL, v48, (_DWORD *)(v20 + 8), v20, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x3900031C0ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31C0Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v20 + 8, v20, 203786LL);
    }
    v21 = a8[2];
    if ( v21 )
    {
      CcUnpinData(v21);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(unsigned int **)(v20 + 96), v20, v17, (__int128 *)a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v20, (unsigned __int64)*a8, (__int64)a8, a3, a4, 0, 0LL, 0, 0LL);
    v22 = *(unsigned int *)(v59 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(v20 + 8) << *(_BYTE *)(v59 + 492);
    v23 = *(_QWORD *)(v59 + 48);
    if ( FileOffset.QuadPart + v22 > *(_QWORD *)(v23 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v59,
        (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
        *(_QWORD *)(v23 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 184) + 8, *(_QWORD *)(v23 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v22, *(_DWORD *)(a1 + 12) & 1, a8 + 2) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    }
    v24 = v16;
    if ( a8[5] )
    {
      v50 = a8[6];
      if ( a8[1] <= v50 && *a8 >= v50 )
      {
        if ( v50[8] )
        {
          v24 = v16 + 16;
        }
        else
        {
          if ( a4 )
          {
            Length = a4->Length;
          }
          else
          {
            Length = 2;
          }
          v24 = v16 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v25 = (unsigned __int64)a8[1];
    if ( *(_DWORD *)(v25 + 28) - *(_DWORD *)(v25 + 24) >= v24 )
    {
      break;
    }
    MakeRoomForAttribute(a1);
    v9 = v56;
  }
  FileOffset.QuadPart = (LONGLONG)a8[1];
  v26 = *(_DWORD *)a8 - v25;
  LODWORD(v56) = v26;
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
  WORD2(Src[1]) = v68;
  HIWORD(Src[1]) = *(_WORD *)(v25 + 40);
  if ( HIWORD(Src[1]) > 0xF000u )
  {
    HIWORD(Src[1]) = NtfsScanForFreeInstance(a1, *(__int64 *)v57, v25);
  }
  LOWORD(Src[4]) = (_WORD)v27 - (v29 + 224);
  BYTE2(Src[4]) = v52;
  PoolWithTag = v67;
  P = v67;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 'AFtN');
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v58 = -1LL;
  Src[3] = -1LL;
  v31 = v63;
  if ( NtfsLookupLastNtfsMcbEntry(v63, &v58, &v64) )
  {
    NtfsBuildMappingPairs(a1, v31, 0LL, &v55, PoolWithTag);
    Src[3] = v55;
    Src[5] = (v55 + 1) << *(_DWORD *)(v59 + 488);
    if ( (v68 & 0x80FF) != 0 )
    {
      Src[8] = *(_QWORD *)(v65 + 472);
    }
  }
  else
  {
    v55 = v58;
  }
  v32 = (char *)(v25 + v26);
  memmove(&v32[HIDWORD(Src[0])], v32, *(_DWORD *)(v25 + 24) - v26);
  if ( v13 || a4 )
  {
    if ( LOBYTE(Src[1]) )
    {
      v33 = WORD1(Src[1]);
      if ( !WORD1(Src[1]) )
      {
        v33 = LOWORD(Src[4]);
      }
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
      {
        v34 = Src[4];
      }
      else
      {
        v34 = WORD2(Src[2]);
      }
      memmove(&v32[v34], PoolWithTag, v13);
      v35 = Src[4];
      if ( !LOBYTE(Src[1]) )
      {
        v35 = WORD2(Src[2]);
      }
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
  {
    *(_WORD *)(v25 + 40) = HIWORD(Src[1]) + 1;
  }
  if ( (Src[2] & 0x1000000000000LL) != 0 )
  {
    ++*(_WORD *)(v25 + 18);
  }
  v38 = *(_QWORD *)v57;
  if ( a6 )
  {
    *(_QWORD *)(v25 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v59 + 48),
                             (unsigned int)a8[2],
                             5,
                             v25 + v26,
                             HIDWORD(Src[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(*(_QWORD *)v57 + 8LL) << *(_BYTE *)(v59 + 492),
                             v26,
                             0,
                             *(_DWORD *)(v59 + 360));
  }
  if ( PoolWithTag != v67 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( a8[5] )
  {
    NtfsAddToAttributeList(a1, v38);
  }
  v39 = v65;
  v40 = *(_DWORD *)(v65 + 200);
  v41 = Src[5];
  if ( (v40 & 0x20000) != 0 && *(_QWORD *)(v65 + 24) > Src[5] && *(_QWORD *)(v65 + 464) > Src[5] )
  {
    if ( (v40 & 0x200) != 0 )
    {
      v41 = Src[5];
    }
    *(_QWORD *)(v65 + 464) = v41;
  }
  *(_QWORD *)(v39 + 24) = v41;
  v42 = v55;
  if ( v55 == v58 )
  {
    return 1;
  }
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 32) )
  {
    NtfsAddAttributeAllocation(a1, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v38 + 96), v39, v55 + 1, 0x7FFFFFFFFFFFFFFFLL, v39 + 472);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v39 + 400), v42 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (v68 & 0x80FF) != 0 && Src[8] != *(_QWORD *)(v39 + 472) )
  {
    NtfsWriteFileSizes(a1, v39, 0LL, 0, 0, 1);
  }
  if ( (*(_DWORD *)(v39 + 512) & 0x80u) != 0 )
  {
    v63 = (v42 - v58) << *(_BYTE *)(*(_QWORD *)(v38 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v38, &v63, 0, 1);
  }
  return 0;
}
