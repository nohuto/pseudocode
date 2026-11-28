/*
 * XREFs of NtfsCachedRead @ 0x14000FF40
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeMdl @ 0x140009450 (NtfsFreeMdl.c)
 *     NtfsInitializeCacheMap @ 0x140010310 (NtfsInitializeCacheMap.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1401F83F0 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        _QWORD *a8)
{
  _QWORD *v9; // rsi
  _BYTE *v13; // rbx
  PMDL *v14; // r9
  PMDL v15; // r10
  _QWORD *MappedSystemVa; // rdx
  _DWORD *v17; // r12
  ULONG v18; // r13d
  _IO_STATUS_BLOCK *IoStatus; // rdi
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax

  v9 = a8;
  if ( *((_QWORD *)a2 + 6) )
    goto LABEL_2;
  if ( !a8
    || (*(_BYTE *)(a1 + 33) & 2) != 0
    || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v24 = *(_QWORD *)(a4 + 528)) != 0 && (*(_DWORD *)(v24 + 24) & 0x800) != 0 )
  {
    FsRtlAcquireEofLock(a4 + 120, a4 + 160);
    if ( a1 )
      *(_QWORD *)(a1 + 64) = a4;
    if ( v9 )
      v21 = v9[33];
    else
      LODWORD(v21) = a4 + 24;
    NtfsInitializeCacheMap(a1, (_DWORD)a2, v21, 0, a4);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    if ( a1 )
      *(_QWORD *)(a1 + 64) = 0LL;
    FsRtlReleaseEofLock(a4 + 120, a4 + 160);
LABEL_2:
    if ( !v9 )
      goto LABEL_3;
  }
  if ( !*(_QWORD *)(a4 + 280) )
  {
    NtfsLockFsRtlHeader(a1, a4);
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, a4);
  }
LABEL_3:
  v13 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL));
    *v13 &= ~4u;
  }
  v14 = (PMDL *)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 33) & 2) != 0 )
  {
    IoStatus = (_IO_STATUS_BLOCK *)(a3 + 48);
    CcMdlRead(a2, &FileOffset, Length, v14, IoStatus);
    if ( v9 )
      *v13 |= 0x40u;
    return (unsigned int)IoStatus->Status;
  }
  v15 = *v14;
  if ( *v14 )
  {
    if ( (v15->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v15->MappedSystemVa;
    }
    else
    {
      v22 = 32;
      if ( (*(_DWORD *)(a3 + 16) & 2) == 0 )
        v22 = 16;
      MappedSystemVa = MmMapLockedPagesSpecifyCache(*v14, 0, MmCached, 0LL, 0, v22 | 0x40000000u);
    }
    a8 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0457u);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    MappedSystemVa = *(_QWORD **)(a3 + 112);
    a8 = MappedSystemVa;
  }
  if ( v9 )
  {
    if ( (*(_BYTE *)(a4 + 4) & 0x20) == 0 || (v23 = *(_QWORD *)(a4 + 528)) == 0 || (*(_DWORD *)(v23 + 24) & 0x800) == 0 )
    {
LABEL_15:
      IoStatus = (_IO_STATUS_BLOCK *)(a3 + 48);
      return (unsigned int)IoStatus->Status;
    }
  }
  v17 = (_DWORD *)(a1 + 12);
  LOBYTE(v14) = (_BYTE)word_140099CD0 || (*v17 & 1) != 0;
  v18 = Length;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, v14, MappedSystemVa, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
    if ( v9 )
      *v13 |= 0x40u;
    goto LABEL_15;
  }
  if ( (*v17 & 0x40000) != 0 )
  {
    NtfsFreeMdl(*(PMDL *)(a3 + 8));
    *(_QWORD *)(a3 + 8) = 0LL;
    *v17 &= ~0x40000u;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           a4,
           (LARGE_INTEGER)FileOffset.QuadPart,
           v18,
           v13,
           a8);
}
