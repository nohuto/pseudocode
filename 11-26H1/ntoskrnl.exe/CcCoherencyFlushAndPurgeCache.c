/*
 * XREFs of CcCoherencyFlushAndPurgeCache
 * Callers:
 *     <none>
 * Callees:
 *     CcFlushCachePriv
 *     CcPurgeCacheSection
 *     MmOnlySystemCacheViewsPresent
 *     MmTrimSection
 */

void __stdcall CcCoherencyFlushAndPurgeCache(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PIO_STATUS_BLOCK IoStatus,
        ULONG Flags)
{
  __int64 v6; // rbp
  __int64 v9; // rdi
  NTSTATUS v10; // eax
  char v11; // di
  bool v12; // al

  v6 = Length;
  v9 = (Flags & 2) != 0;
  if ( (Flags & 1) != 0
    && ((LOBYTE(v9) = ((Flags & 2) != 0) + 2, (Flags & 4) != 0)
     || MmOnlySystemCacheViewsPresent((__int64 *)SectionObjectPointer)) )
  {
    IoStatus->Status = 0;
    v11 = 0;
  }
  else
  {
    v10 = MmTrimSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset->QuadPart, v6, v9);
    IoStatus->Status = v10;
    if ( v10 == STATUS_CACHE_PAGE_LOCKED || (v11 = 0, v10 < 0) )
    {
      v11 = 1;
    }
  }
  CcFlushCachePriv(SectionObjectPointer, (__int64)FileOffset, v6, 0LL, 0, (__int128 *)&IoStatus->0, 0LL);
  if ( IoStatus->Status >= 0 )
  {
    v12 = 0;
    if ( (Flags & 1) == 0 )
    {
      v12 = CcPurgeCacheSection(SectionObjectPointer, FileOffset, v6, 4u) == 0;
    }
    if ( IoStatus->Status >= 0 && (v11 || v12) )
    {
      IoStatus->Status = STATUS_CACHE_PAGE_LOCKED;
    }
  }
}
