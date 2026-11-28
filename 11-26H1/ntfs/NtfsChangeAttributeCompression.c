/*
 * XREFs of NtfsChangeAttributeCompression @ 0x140219C20
 * Callers:
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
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
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // r14
  unsigned int v10; // esi
  char v11; // al
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // edx
  __int64 v15; // r9
  char v16; // r13
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r15
  int v23; // r9d
  __int64 *v24; // r15
  unsigned int v25; // r12d
  unsigned int v26; // eax
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdx
  _DWORD *v30; // r15
  __int64 v31; // rcx
  __int16 v32; // r15
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 *v38; // r14
  char v39; // [rsp+70h] [rbp-158h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-140h] BYREF
  unsigned int *v41; // [rsp+90h] [rbp-138h]
  __int64 v42; // [rsp+98h] [rbp-130h]
  _DWORD *v43; // [rsp+A0h] [rbp-128h]
  __int64 v44; // [rsp+A8h] [rbp-120h]
  __int64 v45; // [rsp+B0h] [rbp-118h]
  void *Src[14]; // [rsp+C0h] [rbp-108h] BYREF
  _OWORD v47[5]; // [rsp+130h] [rbp-98h] BYREF

  v42 = a4;
  v41 = a3;
  v45 = a1;
  v44 = a2;
  memset(v47, 0, 0x48uLL);
  v43 = *(_DWORD **)(a2 + 184);
  v9 = v43;
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 460) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
    return;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(a4 + 100);
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x34052u);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 213074LL);
  }
  if ( *(_BYTE *)(a2 + 460) != (unsigned __int8)a5 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
  if ( ((*(_WORD *)(a2 + 460) ^ a5) & 0x8000u) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 256) == 128 && (a5 & 0x80FF) != 0 )
  {
    v10 = *(_DWORD *)(a2 + 452);
    if ( v10 )
    {
      v39 = *(_BYTE *)(a2 + 462);
    }
    else
    {
      v10 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
      v11 = 4;
      v39 = 4;
      while ( v10 > a3[1202] )
      {
        v39 = --v11;
        v10 >>= 1;
      }
    }
  }
  else
  {
    v10 = 0;
    v39 = 0;
  }
  if ( v10
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && (v12 = a3[120],
        v13 = a3[122],
        v14 = ((unsigned int)v12 + v10) >> v13,
        v15 = (v12 + *(_QWORD *)(a2 + 24)) >> v13,
        ((unsigned int)v15 & (v14 - 1)) != 0) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 280), a2, v15, v14 - ((unsigned int)v15 & (v14 - 1)), 0, 0LL);
    if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
    }
    v16 = 1;
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  }
  else
  {
    v16 = 1;
  }
  if ( *(_WORD *)a2 == 1795 || *(_WORD *)a2 == 1796 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            (__int64)v9,
            v9 + 2,
            144,
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        213207,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A000340D7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x340D7u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        213207LL);
    }
  }
  else if ( !NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(a2 + 184),
               (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
               *(_DWORD *)(a2 + 256),
               (PCUNICODE_STRING)(a2 + 264),
               0LL,
               0,
               0LL,
               0,
               (__int64)Src)
         && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      213212,
      v17,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000340DCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x340DCu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 213212LL);
  }
  v18 = *(_QWORD *)(a2 + 184);
  v19 = *(_QWORD *)(v18 + 96);
  if ( Src[6] )
    v20 = *((unsigned int *)Src[4] + 4);
  else
    v20 = *(unsigned int *)(v18 + 8);
  v21 = *(unsigned int *)(v19 + 360);
  FileOffset.QuadPart = v20 << *(_BYTE *)(v19 + 492);
  v22 = *(_QWORD *)(v19 + 48);
  if ( FileOffset.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      v17,
      (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
      *(_QWORD *)(v22 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v22 + 184) + 8LL),
      *(_QWORD *)(v22 + 184),
      329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, &Src[2]) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
  v24 = (__int64 *)Src[0];
  Src[12] = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v25 = *((unsigned __int16 *)Src[0] + 16);
    v26 = v25;
    if ( *((_WORD *)Src[0] + 5) )
    {
      v25 = *((unsigned __int16 *)Src[0] + 5);
      v26 = v25;
    }
    if ( v26 > 0x48 )
    {
      v38 = (__int64 *)(v9 + 2);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213256, v23, v38, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034108LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34108u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v38, 0LL, 213256LL);
    }
    memmove(v47, Src[0], v26);
    BYTE2(v47[2]) = v39;
  }
  else
  {
    v25 = 24;
    v47[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v47[1] = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v47[0]) = a5;
  v27 = *(_QWORD *)(a2 + 184);
  v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
  if ( Src[6] )
    v29 = *((unsigned int *)Src[4] + 4);
  else
    v29 = *(unsigned int *)(v27 + 8);
  NtfsWriteLog(
    a1,
    *((_QWORD *)v41 + 6),
    Src[2],
    7,
    (__int64 *)v47,
    v25,
    7,
    v24,
    v25,
    v29 << v28,
    (_WORD)v24 - LOWORD(Src[1]),
    0,
    v41[90]);
  v30 = (char *)Src[1] + (unsigned int)((_DWORD)v24 - LODWORD(Src[1]));
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      0LL,
      &attrsup_c14944,
      *((unsigned __int16 *)Src[1] + 21),
      *((_DWORD *)Src[1] + 11),
      *((_BYTE *)Src[1] + 32),
      *v30);
  memmove(v30, v47, v25);
  if ( v42 && (*(_DWORD *)(v42 + 4) & 2) == 0 )
  {
    v32 = a5;
  }
  else
  {
    v31 = (unsigned int)v9[44];
    v32 = a5;
    if ( (_BYTE)a5 )
      LODWORD(v31) = v31 | 0x800;
    else
      LODWORD(v31) = v31 & 0xFFFFF7FF;
    v9[44] = v31;
  }
  v33 = v9[44];
  if ( v32 >= 0 )
  {
    if ( (v33 & 0x200) == 0 )
      goto LABEL_60;
    NtfsCleanupAttributeContext(v31, Src);
    if ( (unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
      goto LABEL_60;
    v34 = v9[44] & 0xFFFFFDFF;
  }
  else
  {
    v34 = v33 | 0x200;
  }
  v9[44] = v34;
LABEL_60:
  v9[46] |= 4u;
  NtfsSetTotalAllocatedField(a1, a2, v32);
  NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v35, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  *(_DWORD *)(a2 + 452) = v10;
  *(_BYTE *)(a2 + 462) = v39;
  *(_WORD *)(a2 + 460) = v32;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 452)
      || (v36 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v36 + 16)
      || (v37 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v37 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 528)
      || *(_QWORD *)(v37 + 40) )
    {
      v16 = 2;
    }
  }
  else
  {
    v16 = 0;
  }
  *(_BYTE *)(a2 + 5) = v16;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  if ( v32 < 0 )
    *(_BYTE *)(a2 + 6) |= 4u;
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
}
