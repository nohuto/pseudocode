/*
 * XREFs of NtfsCachedRead
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCreateInternalAttributeStream
 *     NtfsFreeMdl
 *     NtfsInitializeCacheMap
 *     NtfsLockFsRtlHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateBackingFileObject
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        PVOID a8)
{
  PVOID v9; // rsi
  _BYTE *v13; // rbx
  PMDL *p_MdlAddress; // r9
  PMDL v15; // r10
  PVOID Buffer; // rdx
  _DWORD *v17; // r12
  BOOLEAN v18; // r9
  ULONG v19; // r13d
  _IO_STATUS_BLOCK *p_IoStatus; // rdi
  _CC_FILE_SIZES *v22; // r8
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax

  v9 = a8;
  if ( a2->PrivateCacheMap )
  {
    goto LABEL_2;
  }
  if ( !a8
    || (*(_BYTE *)(a1 + 33) & 2) != 0
    || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v25 = *(_QWORD *)(a4 + 528)) != 0 && (*(_DWORD *)(v25 + 24) & 0x800) != 0 )
  {
    FsRtlAcquireEofLock(a4 + 120, a4 + 160);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 64) = a4;
    }
    if ( v9 )
    {
      v22 = (_CC_FILE_SIZES *)*((_QWORD *)v9 + 33);
    }
    else
    {
      v22 = (_CC_FILE_SIZES *)(a4 + 24);
    }
    NtfsInitializeCacheMap(a1, a2, v22, 0, (_DWORD *)a4);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    FsRtlReleaseEofLock(a4 + 120, a4 + 160);
LABEL_2:
    if ( !v9 )
    {
      goto LABEL_3;
    }
  }
  if ( !*(_QWORD *)(a4 + 280) )
  {
    NtfsLockFsRtlHeader(a1, a4);
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, a4);
  }
LABEL_3:
  v13 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL));
    *v13 &= ~4u;
  }
  p_MdlAddress = &a3->MdlAddress;
  if ( (*(_BYTE *)(a1 + 33) & 2) != 0 )
  {
    p_IoStatus = &a3->IoStatus;
    CcMdlRead(a2, &FileOffset, Length, p_MdlAddress, p_IoStatus);
    if ( v9 )
    {
      *v13 |= 0x40u;
    }
    return (unsigned int)p_IoStatus->Status;
  }
  v15 = *p_MdlAddress;
  if ( *p_MdlAddress )
  {
    if ( (v15->MdlFlags & 5) != 0 )
    {
      Buffer = v15->MappedSystemVa;
    }
    else
    {
      v23 = 32;
      if ( (a3->Flags & 2) == 0 )
      {
        v23 = 16;
      }
      Buffer = MmMapLockedPagesSpecifyCache(*p_MdlAddress, 0, MmCached, 0LL, 0, v23 | 0x40000000u);
    }
    a8 = Buffer;
    if ( !Buffer )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0457u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
  else
  {
    Buffer = a3->UserBuffer;
    a8 = Buffer;
  }
  if ( v9 )
  {
    if ( (*(_BYTE *)(a4 + 4) & 0x20) == 0 || (v24 = *(_QWORD *)(a4 + 528)) == 0 || (*(_DWORD *)(v24 + 24) & 0x800) == 0 )
    {
LABEL_15:
      p_IoStatus = &a3->IoStatus;
      return (unsigned int)p_IoStatus->Status;
    }
  }
  v17 = (_DWORD *)(a1 + 12);
  v18 = (_BYTE)word_140099CD0 || (*v17 & 1) != 0;
  v19 = Length;
  if ( CcCopyReadEx(a2, &FileOffset, Length, v18, Buffer, &a3->IoStatus, a3->Tail.Overlay.Thread) )
  {
    if ( v9 )
    {
      *v13 |= 0x40u;
    }
    goto LABEL_15;
  }
  if ( (*v17 & 0x40000) != 0 )
  {
    NtfsFreeMdl(a3->MdlAddress);
    a3->MdlAddress = 0LL;
    *v17 &= ~0x40000u;
  }
  return NtfsAsyncCachedReadRequest(a1, a2, a3, a4, FileOffset, v19, v13, a8);
}
