/*
 * XREFs of MiPersistMdl
 * Callers:
 *     MiFlushFileOnlyMdl
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiPersistMemory
 *     MiPersistVa
 *     MiUnmapPageInHyperSpaceWorker
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall MiPersistMdl(PMDL MemoryDescriptorList)
{
  unsigned __int64 v2; // rdi
  PVOID MappedSystemVa; // rax
  unsigned __int64 v4; // rdi
  PMDL i; // rsi
  void *v6; // rbx
  unsigned __int8 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  if ( !byte_140E2DAD9 )
  {
    v2 = ((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
       + MemoryDescriptorList->ByteCount
       + 4095LL;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000010);
    }
    if ( MappedSystemVa )
    {
      MiPersistMemory(MappedSystemVa, v2 & 0xFFFFFFFFFFFFF000uLL);
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
    else
    {
      v4 = v2 >> 12;
      for ( i = MemoryDescriptorList + 1; v4; --v4 )
      {
        v6 = (void *)MiMapPageInHyperSpaceWorker(i->Next, &v7, 0x20000000LL);
        MiPersistVa(v6);
        MiUnmapPageInHyperSpaceWorker((__int64)v6, v7, 0x80000000);
        i = (PMDL)((char *)i + 8);
      }
    }
  }
}
