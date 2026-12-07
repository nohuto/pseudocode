/*
 * XREFs of MiReferenceControlAreaFile
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllowImageMap
 *     MiCachedPageNotifyPf
 *     MiCallImageNotify
 *     MiConstructLoaderEntry
 *     MiCreateSectionCommon
 *     MiFillMapFileInfo
 *     MiHandleInsertedImageVad
 *     MiInitializeQueryVadInfo
 *     MiLoadUserSymbols
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiRelocateValidateFixups
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MiUnmapViewOfSectionPrepare
 *     MmCreateSpecialImageSection
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ObfReferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

unsigned __int64 __fastcall MiReferenceControlAreaFile(__int64 a1)
{
  signed __int64 v2; // rbx
  char v3; // r8
  signed __int64 v4; // rax
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdi
  __int64 v8; // rax
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  KIRQL v11; // al
  KIRQL v12; // di
  LONG *v13; // rcx

  _m_prefetchw((const void *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 64);
  v3 = v2;
  if ( (v2 & 0xF) != 0 )
  {
    do
    {
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v2 - 1, v2);
      if ( v2 == v4 )
      {
        break;
      }
      v2 = v4;
      v3 = v4;
    }
    while ( (v4 & 0xF) != 0 );
  }
  v5 = v3 & 0xF;
  v6 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v5 > 1 )
  {
    goto LABEL_4;
  }
  if ( v5 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 - 48), 0xFuLL);
    if ( v8 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v2 & 0xFFFFFFFFFFFFFFF0uLL, 0x10uLL, v8 + 15);
    }
    _m_prefetchw((const void *)(a1 + 64));
    v9 = *(_QWORD *)(a1 + 64);
    while ( (v9 & 0xF) == 0 && v6 == (v9 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v9 + 15, v9);
      if ( v10 == v9 )
      {
        goto LABEL_4;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_4:
    ObpTraceObjectReferenceIfActive(v6 - 48, 1LL, 1666411853LL);
    if ( v6 )
    {
      return v2 & 0xFFFFFFFFFFFFFFF0uLL;
    }
  }
  v11 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 72));
  v2 = *(_QWORD *)(a1 + 64);
  v12 = v11;
  if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL), 'cSmM');
  }
  v13 = (LONG *)(a1 + 72);
  if ( v12 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v13);
  }
  else
  {
    ExReleaseSpinLockShared(v13, v12);
  }
  return v2 & 0xFFFFFFFFFFFFFFF0uLL;
}
