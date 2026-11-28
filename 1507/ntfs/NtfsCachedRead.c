/*
 * XREFs of NtfsCachedRead @ 0x1C000736C
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C002014C (NtfsAsyncCachedReadRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00BF4E0 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r15
  __int64 v11; // r13
  __int64 LazyWriteContext; // rdi
  int v15; // r14d
  _BYTE *v16; // rbx
  __int64 v17; // rcx
  PVOID v18; // r14
  bool v19; // dl
  ULONG v20; // r15d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax

  v9 = a9;
  v11 = a8;
  LazyWriteContext = a4;
  v15 = 16;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0
     && (v22 = *(_QWORD *)(a4 + 512)) != 0
     && (*(_DWORD *)(v22 + 24) & 0x800) != 0
     && (!a9 || (v23 = *(_QWORD *)(a9 + 80)) == 0 || !*(_DWORD *)(v23 + 36))) )
  {
    FsRtlAcquireEofLock(a4 + 104);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = LazyWriteContext;
    CcInitializeCacheMap(a2, (PCC_FILE_SIZES)(LazyWriteContext + 24), 0, &Callbacks, (PVOID)LazyWriteContext);
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(a2, 16LL);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(LazyWriteContext + 104);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v11 && !*(_QWORD *)(LazyWriteContext + 264) )
  {
    NtfsLockFsRtlHeader(a1, LazyWriteContext);
    NtfsCreateInternalAttributeStream(a1, LazyWriteContext, 0LL, 0LL, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, LazyWriteContext);
  }
  v16 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(LazyWriteContext + 168) + 104LL));
    *v16 &= ~2u;
  }
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_21;
  }
  v17 = *(_QWORD *)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 16) & 2) != 0 )
    v15 = 32;
  if ( v17 )
  {
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(PVOID *)(v17 + 24);
    else
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, v15 | 0x40000000u);
    if ( !v18 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787469LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    v18 = *(PVOID *)(a3 + 112);
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)(LazyWriteContext + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v24 = *(_QWORD *)(LazyWriteContext + 512);
    if ( !v24 )
      return *(unsigned int *)(a3 + 48);
    if ( (*(_DWORD *)(v24 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
    if ( v9 )
    {
      v25 = *(_QWORD *)(v9 + 80);
      if ( v25 )
      {
        if ( *(_DWORD *)(v25 + 36) )
          return *(unsigned int *)(a3 + 48);
      }
    }
  }
  v19 = 1;
  if ( !byte_1C007133C )
    v19 = (*(_DWORD *)(a1 + 8) & 1) != 0;
  v20 = Length;
  LOBYTE(a4) = v19;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, v18, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
LABEL_21:
    if ( v11 )
      *v16 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           LazyWriteContext,
           (LARGE_INTEGER)FileOffset.QuadPart,
           v20,
           v16,
           v18);
}
