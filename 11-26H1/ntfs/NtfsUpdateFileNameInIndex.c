/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x14012E450
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  int v11; // r9d
  _QWORD *v12; // r12
  char *v13; // r15
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int8 v16; // r14
  unsigned int i; // r12d
  void *v18; // rcx
  int v19; // r9d
  _WORD *v20; // r12
  LARGE_INTEGER v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r12
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  struct _ERESOURCE *v31; // rcx
  unsigned int v32; // edi
  unsigned __int16 v33; // dx
  PVOID *j; // r8
  unsigned __int64 v35; // rbx
  void *v36; // rcx
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // [rsp+28h] [rbp-250h]
  int v40; // [rsp+50h] [rbp-228h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-200h] BYREF
  __int64 v42; // [rsp+80h] [rbp-1F8h]
  _QWORD *v43; // [rsp+88h] [rbp-1F0h]
  int v44; // [rsp+90h] [rbp-1E8h]
  char *QuadPart; // [rsp+98h] [rbp-1E0h]
  LARGE_INTEGER v46; // [rsp+A0h] [rbp-1D8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-1D0h]
  LARGE_INTEGER v48; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-1C0h]
  __int64 v50[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  unsigned __int16 v53; // [rsp+208h] [rbp-70h]
  __int128 v54; // [rsp+20Ah] [rbp-6Eh]
  __int128 v55; // [rsp+21Ah] [rbp-5Eh]
  int v56; // [rsp+22Ah] [rbp-4Eh]
  __int16 v57; // [rsp+22Eh] [rbp-4Ah]

  v49 = a1;
  v43 = *(_QWORD **)(a2 + 192);
  memset(Bcb, 0, sizeof(Bcb));
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v57 = 0;
  memset(v50, 0, sizeof(v50));
  P = &Bcb[1];
  v53 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 676) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a7 + 16), 2LL);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v12 = Bcb[2];
      v43 = Bcb[2];
      v13 = (char *)Bcb[2] + *(unsigned int *)(a7 + 4);
      QuadPart = v13;
      v14 = *(unsigned int *)(a2 + 736);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 741);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, v11, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
      v15 = (__int64)(v13 + 24);
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        a4,
        56,
        20,
        (__int64)(v13 + 24),
        56,
        v12[2] << *(_BYTE *)(a2 + 741),
        0,
        (_WORD)v13 - (_WORD)v12,
        *(_DWORD *)(a2 + 736));
LABEL_8:
      *(_QWORD *)v15 = *(_QWORD *)a4;
      *(_QWORD *)(v15 + 8) = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(v15 + 16) = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(v15 + 24) = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(v15 + 32) = *(_QWORD *)(a4 + 32);
      *(_QWORD *)(v15 + 40) = *(_QWORD *)(a4 + 40);
      *(_DWORD *)(v15 + 48) = *(_DWORD *)(a4 + 48);
      *(_DWORD *)(v15 + 52) = *(_DWORD *)(a4 + 52);
      v16 = 1;
      goto LABEL_61;
    }
    if ( (v54 & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      LOWORD(v54) = v54 & 0xFFFE;
    }
    if ( *(_QWORD *)((char *)&v55 + 6) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v55 + 6) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( **(_WORD **)((char *)&v55 + 6) == 1794 )
        v31 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v55 + 6) + 104LL) + 64LL);
      else
        v31 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v55 + 6) + 8LL);
      ExReleaseResourceLite(v31);
      *(_QWORD *)((char *)&v55 + 6) = 0LL;
    }
    for ( i = 0; i < v53; ++i )
    {
      FileOffset.QuadPart = (unsigned __int64)i << 6;
      v18 = *(void **)((char *)P + FileOffset.QuadPart);
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)((char *)P + FileOffset.QuadPart) = 0LL;
      }
    }
    if ( v50[2] )
    {
      CcUnpinData((PVOID)v50[2]);
      v50[2] = 0LL;
    }
    if ( v50[5] )
    {
      CcUnpinData((PVOID)v50[5]);
      v50[5] = 0LL;
    }
    if ( v50[9] )
    {
      CcUnpinData((PVOID)v50[9]);
      v50[9] = 0LL;
    }
    memset(v50, 0, 0x58uLL);
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v50);
  v44 = 0;
  if ( (int)FindNextIndexEntry2(a1, a2, 0, 0LL) >= 0 )
  {
    v20 = Bcb[25];
    v21 = *(LARGE_INTEGER *)((char *)Bcb[25] + 24);
    FileOffset = v21;
    QuadPart = (char *)v21.QuadPart;
    if ( Bcb[25] == P )
    {
      v47 = 0LL;
      v42 = 0LL;
      v23 = *(_QWORD *)(a2 + 184);
      v24 = *(_QWORD *)(v23 + 96);
      if ( v50[6] )
        v25 = *(unsigned int *)(v50[4] + 16);
      else
        v25 = *(unsigned int *)(v23 + 8);
      v26 = *(unsigned int *)(v24 + 360);
      v46.QuadPart = v25 << *(_BYTE *)(v24 + 492);
      v27 = *(_QWORD *)(v24 + 48);
      if ( v46.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, v19, *(_QWORD *)(v27 + 184) + 8LL, *(_QWORD *)(v27 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v27 + 184) + 8LL),
          *(_QWORD *)(v27 + 184),
          329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 280), &v46, v26, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v50[2]) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
      v47 = v50[1];
      v42 = v50[0];
      v28 = *(_QWORD *)(a2 + 184);
      v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL);
      if ( v50[6] )
        v30 = *(unsigned int *)(v50[4] + 16);
      else
        v30 = *(unsigned int *)(v28 + 8);
      v15 = v21.QuadPart + 24;
      NtfsWriteLog(
        a1,
        v43[6],
        v50[2],
        19,
        a4,
        56,
        19,
        v15,
        56,
        v30 << v29,
        LOWORD(v50[0]) - LOWORD(v50[1]),
        LOWORD(FileOffset.LowPart) - LOWORD(v50[0]),
        *((_DWORD *)v43 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v42 = *((_QWORD *)Bcb[25] + 1);
      v43 = (_QWORD *)v42;
      v22 = *(unsigned int *)(a2 + 736);
      v48.QuadPart = *(_QWORD *)(v42 + 16) << *(_BYTE *)(a2 + 741);
      if ( v48.QuadPart + v22 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, v19, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v48, v22, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb[25]) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
      v15 = v21.QuadPart + 24;
      NtfsWriteLog(
        a1,
        a2,
        *(_QWORD *)v20,
        20,
        a4,
        56,
        20,
        v15,
        56,
        *(_QWORD *)(v42 + 16) << *(_BYTE *)(a2 + 741),
        0,
        v20[12] - v42,
        *(_DWORD *)(a2 + 736));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a7 + 4) = *((_DWORD *)v20 + 6) - *((_DWORD *)v20 + 2);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*((_QWORD *)v20 + 1) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL);
      }
    }
    goto LABEL_8;
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 184) + 8,
      1312241,
      v19,
      *(_QWORD *)(a2 + 184) + 8LL,
      v39,
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272),
      *(_QWORD *)(a2 + 184) + 8LL,
      v40,
      a5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405F1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1405F1u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1312241LL);
  }
  v16 = 0;
LABEL_61:
  if ( (v54 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    LOWORD(v54) = v54 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v55 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v55 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v55 + 6) == 1794 )
      v38 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v55 + 6) + 104LL) + 64LL);
    else
      v38 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v55 + 6) + 8LL);
    ExReleaseResourceLite(v38);
    *(_QWORD *)((char *)&v55 + 6) = 0LL;
  }
  v32 = 0;
  v33 = v53;
  for ( j = (PVOID *)P; v32 < v33; ++v32 )
  {
    v35 = (unsigned __int64)v32 << 6;
    v36 = *(PVOID *)((char *)j + v35);
    if ( v36 )
    {
      CcUnpinData(v36);
      *(_QWORD *)((char *)P + v35) = 0LL;
      v33 = v53;
      j = (PVOID *)P;
    }
  }
  if ( j != &Bcb[1] )
    ExFreePoolWithTag(j, 0);
  if ( v50[2] )
  {
    CcUnpinData((PVOID)v50[2]);
    v50[2] = 0LL;
  }
  if ( v50[5] )
  {
    CcUnpinData((PVOID)v50[5]);
    v50[5] = 0LL;
  }
  if ( v50[9] )
    CcUnpinData((PVOID)v50[9]);
  return v16;
}
