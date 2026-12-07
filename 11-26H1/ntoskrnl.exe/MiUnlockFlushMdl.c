/*
 * XREFs of MiUnlockFlushMdl
 * Callers:
 *     MiFlushComplete
 *     MiFlushSubsection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     MiReleaseControlAreaWaiters
 *     MiRetardMdl
 *     MiUnlockMdlWritePages
 *     MmUnmapLockedPages
 */

void __fastcall MiUnlockFlushMdl(PMDL MemoryDescriptorList, __int64 a2, int *a3)
{
  KIRQL v6; // al
  __int64 *v7; // r9
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // r8

  if ( _bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
  {
    MiRetardMdl((__int64)MemoryDescriptorList);
  }
  if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  MiUnlockMdlWritePages(MemoryDescriptorList, a3);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  --*(_DWORD *)(a2 + 76);
  v7 = (__int64 *)(a2 + 80);
  v8 = *(_QWORD *)(a2 + 80);
  v9 = 0LL;
  if ( v8 )
  {
    do
    {
      v10 = *(_QWORD *)v8;
      if ( (*(_DWORD *)(v8 + 8) & 8) != 0 )
      {
        *(_QWORD *)v8 = v9;
        v9 = (__int64 *)v8;
        *v7 = v10;
      }
      else
      {
        v7 = (__int64 *)v8;
      }
      v8 = v10;
    }
    while ( v10 );
  }
  if ( v6 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72), v6);
  }
  if ( v9 )
  {
    MiReleaseControlAreaWaiters(v9);
  }
}
