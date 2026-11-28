/*
 * XREFs of TxfFreeTopsRange @ 0x140105C48
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfFreeVersionInTopsStream @ 0x140292470 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 */

char __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, unsigned int a5)
{
  char v6; // r14
  __int64 v8; // r12
  unsigned __int64 v10; // r15
  ULONG v11; // esi
  __int64 v12; // r8
  char result; // al
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  ULONG v16; // ebx
  int v17; // ebx
  __int64 i; // rcx
  _DWORD *v19; // r8
  ULONG v20; // edx
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v6 = a5;
  v8 = a4;
  v10 = *a3 >> 12;
  Bcb = 0LL;
  Buffer = 0LL;
  FileOffset.QuadPart = 0LL;
  v11 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    if ( (a5 & 0x10) == 0 )
    {
      v12 = a5 >> 3;
      LOBYTE(v12) = (a5 & 8) != 0;
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), v12);
      if ( !result )
        return result;
    }
    v14 = *a3;
    v15 = (*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v15 == *a3 )
    {
      v15 = *a3;
    }
    else if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)(v10 - 1)) )
    {
      v15 = v14 & 0xFFFFFFFFFFFFF000uLL;
    }
    FileOffset.QuadPart = v15;
    if ( ((v14 + v8) & 0xFFFFFFFFFFFFF000uLL) == v14 + v8 )
    {
      v16 = v8 + *(_DWORD *)a3 - v15;
    }
    else
    {
      v17 = v8 + *(_DWORD *)a3;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)v10 + v11) )
        v17 += 4095;
      v16 = (v17 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v16 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 288LL) + 16LL),
        &FileOffset,
        v16,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 280LL), &FileOffset, v16, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 288LL) + 16LL), &FileOffset, v16, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (v6 & 0x10) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v10, v11);
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v10, v11);
    *(_DWORD *)(a1 + 300) += v11;
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v19 = *(_DWORD **)(a2 + 296);
      v20 = v11;
      if ( (unsigned __int64)v11 > *((_QWORD *)v19 + 1) )
        v20 = v19[2];
      if ( *(_QWORD *)v19 )
        *(_QWORD *)(*(_QWORD *)v19 + 16LL) -= (unsigned __int64)v20 << 12;
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) -= v20;
      v11 -= v20;
      if ( !v11 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
  }
  return 1;
}
