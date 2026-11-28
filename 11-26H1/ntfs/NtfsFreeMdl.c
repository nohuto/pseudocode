/*
 * XREFs of NtfsFreeMdl @ 0x140009450
 * Callers:
 *     NtfsPerformVerifyDiskRead @ 0x140009274 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 *     NtfsLockFileRange @ 0x14002AED0 (NtfsLockFileRange.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    if ( (MemoryDescriptorList->MdlFlags & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
