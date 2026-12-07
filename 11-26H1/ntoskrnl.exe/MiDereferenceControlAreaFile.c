/*
 * XREFs of MiDereferenceControlAreaFile
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllowImageMap
 *     MiCachedPageNotifyPf
 *     MiCallImageNotify
 *     MiConstructLoaderEntry
 *     MiCreateSectionCommon
 *     MiFillMapFileInfo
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
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall MiDereferenceControlAreaFile(__int64 a1, ULONG_PTR a2)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  volatile signed __int64 *v5; // rsi
  signed __int64 v6; // rdi
  bool v7; // cc
  signed __int64 BugCheckParameter4; // rdi

  _m_prefetchw((const void *)(a1 + 64));
  v3 = *(_QWORD *)(a1 + 64);
  while ( (a2 ^ v3) < 0xF )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v3 + 1, v3);
    if ( v4 == v3 )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(a2 - 48, -1LL, 1666411853LL);
      }
      return;
    }
  }
  v5 = (volatile signed __int64 *)(a2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a2 - 48, 0xFFFFFFFFLL, 1666411853LL);
  }
  v6 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6 <= 1;
  BugCheckParameter4 = v6 - 1;
  if ( v7 )
  {
    if ( *(_QWORD *)(a2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 - 24) ^ BYTE1(v5))],
        a2,
        3uLL,
        *(_QWORD *)(a2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, a2, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion(a2 - 48);
  }
}
