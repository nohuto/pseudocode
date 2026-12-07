/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfOpenFileProcessing
 * Callees:
 *     NtfsCreateInternalAttributeStream
 *     NtfsSetCcFileSizes
 *     TxfCopyDataRange
 */

void __fastcall TxfPublishCommittedChangesToDefaultReaderSection(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  LARGE_INTEGER *v6; // rsi
  LARGE_INTEGER v7; // rsi
  __int64 v8; // rcx
  LARGE_INTEGER v9[7]; // [rsp+30h] [rbp-38h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h]

  FileObject = 0LL;
  v4 = *(_QWORD *)(a2 + 528);
  v11 = v4;
  v5 = a2 + 184;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 64) + 136LL)) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL), 1u);
  }
  v6 = *(LARGE_INTEGER **)(v4 + 112);
  if ( !v6 )
  {
    *(_DWORD *)(v4 + 24) &= ~0x1000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) & 0x1000) == 0 || (*(_DWORD *)(v4 + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL));
  }
  else
  {
    v7 = *v6;
    v9[1] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7.QuadPart + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
    *(_DWORD *)(v4 + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL));
    NtfsCreateInternalAttributeStream(a1, a2, 0, 4u, 0LL, &FileObject);
    NtfsSetCcFileSizes(FileObject, a2, (_CC_FILE_SIZES *)(a2 + 24));
    if ( !CcPurgeCacheSection(FileObject->SectionObjectPointer, 0LL, 0, 0) )
    {
      if ( !*(_QWORD *)(a2 + 280) )
      {
        NtfsCreateInternalAttributeStream(a1, a2, 0, 0, 0LL, 0LL);
      }
      v9[0].QuadPart = 0LL;
      TxfCopyDataRange(v8, FileObject, *(_FILE_OBJECT **)(a2 + 280), v9, *(_DWORD *)(a2 + 32));
      MmForceSectionClosed(FileObject->SectionObjectPointer, 1u);
      *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) |= 0x40u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL), 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7.QuadPart + 64), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v7.QuadPart + 68) & 1) != 0 )
      {
        *(_WORD *)v7.QuadPart = 0;
      }
      else
      {
        ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)v7.QuadPart);
      }
      ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v4 + 112));
      *(_QWORD *)(v4 + 112) = 0LL;
    }
    *(_DWORD *)(v4 + 24) &= 0xFFFFCFFF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
    if ( FileObject )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      ObfDereferenceObject(FileObject);
    }
  }
}
