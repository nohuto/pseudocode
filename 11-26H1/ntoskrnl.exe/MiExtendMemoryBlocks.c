/*
 * XREFs of MiExtendMemoryBlocks
 * Callers:
 *     MiHonorExistingHotMemoryFlights
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateMemoryBlock
 */

__int64 __fastcall MiExtendMemoryBlocks(__int64 a1)
{
  unsigned int v2; // edx
  _DWORD *MemoryBlock; // rdi
  unsigned int v4; // edx
  _DWORD *v5; // rdi

  v2 = dword_140E2DBA8 + *(_DWORD *)MmPhysicalMemoryBlock;
  if ( v2 <= dword_140E2DBA8 )
  {
    return 3221225626LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 160) + 16LL) < v2 )
  {
    MemoryBlock = MiAllocateMemoryBlock((unsigned int *)MmPhysicalMemoryBlock, v2, 0);
    if ( !MemoryBlock )
    {
      return 3221225626LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 160), 0);
    *(_QWORD *)(a1 + 160) = MemoryBlock;
  }
  v4 = dword_140E2DBAC + *(_DWORD *)qword_140E380A0;
  if ( v4 > dword_140E2DBAC )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 168) + 16LL) >= v4 )
    {
      return 0LL;
    }
    v5 = MiAllocateMemoryBlock((unsigned int *)qword_140E380A0, v4, 1);
    if ( v5 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
      *(_QWORD *)(a1 + 168) = v5;
      return 0LL;
    }
  }
  return 3221225626LL;
}
