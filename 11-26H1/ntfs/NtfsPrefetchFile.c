/*
 * XREFs of NtfsPrefetchFile @ 0x1402092E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  int v4; // r15d
  unsigned __int16 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // eax
  int v12; // r9d
  _DWORD *v13; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // edx
  __int64 v17; // r12
  unsigned __int64 *v18; // rbx
  unsigned int v19; // r8d
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // zf
  void *v25; // rax
  int v26; // eax
  __int64 v27; // r14
  PREAD_LIST v28; // r9
  unsigned __int64 v29; // rbx
  unsigned int i; // ecx
  __int64 v31; // r8
  ULONG NumberOfEntries; // eax
  __int64 v33; // r14
  NTSTATUS v34; // eax
  bool v35; // sf
  __int16 v36; // r14
  __int64 v37; // rbx
  unsigned __int16 v38; // ax
  char v39; // [rsp+70h] [rbp-F8h]
  __int64 v40; // [rsp+80h] [rbp-E8h]
  __int64 v41; // [rsp+88h] [rbp-E0h]
  unsigned __int64 *v42; // [rsp+90h] [rbp-D8h]
  __int64 v43; // [rsp+A0h] [rbp-C8h]
  __int128 v44; // [rsp+C0h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+D0h] [rbp-98h]
  PVOID v46[2]; // [rsp+E0h] [rbp-88h]
  __int128 v47; // [rsp+F0h] [rbp-78h]
  PVOID v48[2]; // [rsp+100h] [rbp-68h]
  __int64 v49; // [rsp+110h] [rbp-58h]
  unsigned __int64 *v50; // [rsp+120h] [rbp-48h]
  char v51; // [rsp+178h] [rbp+10h]
  unsigned int v52; // [rsp+180h] [rbp+18h]
  PREAD_LIST ReadLists; // [rsp+188h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0LL;
  ReadLists = 0LL;
  v39 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v43 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v40 = v10;
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v40 = 0LL;
    v9 = 0LL;
    v12 = 1;
  }
  if ( !v9 || v12 != 3 && !_bittest16((const signed __int16 *)(v9 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v9 )
        v36 = *(_WORD *)(v9 + 104);
      else
        LOBYTE(v36) = 0;
      if ( v9 )
        v5 = (unsigned __int16 *)(v9 + 16);
      v37 = *(_QWORD *)(v10 + 248);
      v38 = *(_WORD *)(v37 + 6);
      if ( v38 > 0x40u || (v38 & 1) != 0 )
        v38 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v5 >> 1,
        &fsctrl_c26156,
        (__int64)KeGetCurrentThread(),
        v12,
        v10,
        *(_WORD *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v38 >> 1,
        v37 + 32,
        *(_QWORD *)(v43 + 184),
        *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL),
        *v5 >> 1,
        *((_QWORD *)v5 + 1),
        v36);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12663Cu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12663Du);
    return 3221225506LL;
  }
  v13 = *(_DWORD **)(a2 + 24);
  v14 = *(_DWORD *)(v6 + 16);
  if ( v14 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126649u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v15 = 1205834;
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v15);
    return 3221225507LL;
  }
  v16 = *v13;
  if ( !*v13 || v16 > 4 || (v17 = (unsigned int)v13[1], (unsigned int)v17 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126655u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v19 = 1205846;
    goto LABEL_129;
  }
  if ( v16 - 3 <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126668u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 1205865;
      goto LABEL_129;
    }
    if ( v14 < 8 * (int)v17 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126671u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v15 = 1205874;
      goto LABEL_38;
    }
    v18 = (unsigned __int64 *)(v13 + 4);
    v52 = v13[2];
  }
  else
  {
    if ( v14 < 8 * (int)v17 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126685u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v15 = 1205894;
      goto LABEL_38;
    }
    v18 = (unsigned __int64 *)(v13 + 2);
    v52 = 0;
  }
  v42 = v18;
  if ( ((v16 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v12 != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1266A5u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 1205926;
LABEL_129:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
      return 3221225485LL;
    }
    v51 = 0;
  }
  else
  {
    if ( v12 != 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126698u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 1205913;
      goto LABEL_129;
    }
    v51 = 1;
  }
  if ( !(_DWORD)v17 )
  {
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
  NtfsAcquireSharedVcb(a1, v40, 1);
  v44 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  if ( (*(_DWORD *)(v40 + 4) & 1) == 0 )
  {
    LODWORD(v5) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1266C2u);
    goto LABEL_102;
  }
  if ( v51 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), v8, 0);
    v39 = 1;
    v21 = *(_QWORD *)(v40 + 48);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
    v39 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v8 + 184),
            (_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
            *(_DWORD *)(v8 + 256),
            (PCUNICODE_STRING)(v8 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)&v44) )
      goto LABEL_102;
    if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v8, v44);
    NtfsCleanupAttributeContext(v22, &v44);
    if ( !*(_DWORD *)(v8 + 736) )
      NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, 0);
    if ( !*(_QWORD *)(v8 + 280) )
    {
      v23 = *(_QWORD *)(v8 + 184);
      if ( *(_DWORD *)(v23 + 8) <= 0xBu || (v24 = (*(_DWORD *)(v23 + 4) & 0x20100) == 0, v25 = &unk_1400641C0, !v24) )
        v25 = 0LL;
      NtfsCreateInternalAttributeStream(a1, v8, 1, 0, (__int64)v25, 0LL);
    }
    v21 = v8;
  }
  v41 = v21;
  v26 = *(_DWORD *)(v8 + 512);
  if ( (v26 & 0x10000) != 0 )
    LODWORD(v5) = -1073741202;
  else
    LODWORD(v5) = (v26 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (int)v5 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)((_DWORD)v5 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 0x12670Bu);
    goto LABEL_102;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v17 + 16, 0x6646744Eu);
  v27 = v41;
  ReadLists->FileObject = *(PFILE_OBJECT *)(v41 + 280);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v41 + 184), v41, 0);
  v28 = ReadLists;
  while ( (_DWORD)v17 )
  {
    v29 = *v18;
    if ( v51 )
      v29 = ((v29 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v40 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v29 >= *(_QWORD *)(v27 + 40) )
    {
      LODWORD(v5) = -1073741807;
LABEL_95:
      v28 = ReadLists;
      goto LABEL_96;
    }
    for ( i = v28->NumberOfEntries; i; --i )
    {
      v31 = i - 1;
      if ( v28->List[v31].Alignment < v29 )
        break;
      if ( v28->List[v31].Alignment == v29 )
      {
        i = -1;
        break;
      }
    }
    if ( i != -1 )
    {
      NumberOfEntries = v28->NumberOfEntries;
      v33 = i;
      if ( i != NumberOfEntries )
      {
        memmove(&v28[1].FileObject + i, &v28->List[i], 8LL * (NumberOfEntries - i));
        v28 = ReadLists;
      }
      ++v28->NumberOfEntries;
      ReadLists->List[v33].Alignment = v29;
      v27 = v41;
      goto LABEL_95;
    }
LABEL_96:
    LODWORD(v17) = v17 - 1;
    v18 = v42 + 1;
    v42 = v18;
    v50 = v18;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v27 + 184), 0);
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= v52;
    v34 = MmPrefetchPages(1u, &ReadLists);
    if ( !(_DWORD)v5 )
      LODWORD(v5) = v34;
  }
  v8 = v43;
LABEL_102:
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v46[1] )
  {
    CcUnpinData(v46[1]);
    v46[1] = 0LL;
  }
  if ( v48[1] )
  {
    CcUnpinData(v48[1]);
    v48[1] = 0LL;
  }
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v39 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  NtfsReleaseVcb(a1, v40);
  if ( NtfsStatusDebugFlags )
  {
    v35 = (int)v5 < 0;
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 != 294
        && (unsigned int)((_DWORD)v5 - 298) > 1
        && (unsigned int)v5 < 0xFFFFFFED
        && (_DWORD)v5 != -1073741802
        && (unsigned int)((_DWORD)v5 + 2147483643) > 1
        && (_DWORD)v5 != -1073741807
        && (_DWORD)v5 != 259
        && (_DWORD)v5 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 0x1267C5u);
      }
      goto LABEL_123;
    }
  }
  else
  {
LABEL_123:
    v35 = (int)v5 < 0;
  }
  LOBYTE(v4) = !v35;
  NtfsExtendedCompleteRequestInternal(a1, a2, (int)v5, a2 != 0, v4);
  return (unsigned int)v5;
}
