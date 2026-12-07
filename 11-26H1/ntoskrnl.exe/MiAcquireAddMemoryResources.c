/*
 * XREFs of MiAcquireAddMemoryResources
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     MiAddRangeToPartitionTree
 *     MiAllocateInitialMemoryBlocks
 *     MiIsAnyPartOfRangeInHugePfn
 *     MiSplitPfnBitMapsForPartitionHierarchy
 *     MiUpdateMirrorBitmaps
 */

__int64 __fastcall MiAcquireAddMemoryResources(__int64 a1)
{
  BOOL IsAnyPartOfRangeInHugePfn; // eax
  int v3; // ecx
  int v4; // edx
  bool v5; // zf
  __int64 result; // rax

  IsAnyPartOfRangeInHugePfn = MiIsAnyPartOfRangeInHugePfn(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
  v3 = *(_DWORD *)(a1 + 40) & 0x8000;
  if ( (*(_DWORD *)(a1 + 40) & 0x10000) != 0 )
  {
    v4 = 1;
    if ( v3 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v4 = 0;
    if ( v3 )
    {
      if ( IsAnyPartOfRangeInHugePfn )
      {
        v5 = *(_QWORD *)(a1 + 48) == (_QWORD)&MiSystemPartition;
        goto LABEL_9;
      }
      return 3221225496LL;
    }
  }
  if ( IsAnyPartOfRangeInHugePfn )
  {
    return 3221225496LL;
  }
  v5 = v4 == 0;
LABEL_9:
  if ( !v5 )
  {
LABEL_10:
    if ( !MiAddRangeToPartitionTree((__int64 *)(a1 + 104), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32), 0) )
    {
      return 3221225626LL;
    }
  }
  result = MiAllocateInitialMemoryBlocks(a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (unsigned int)MiSplitPfnBitMapsForPartitionHierarchy(
                       *(ULONG_PTR **)(a1 + 48),
                       *(_QWORD *)(a1 + 16),
                       *(_QWORD *)(a1 + 32)) )
  {
    return (unsigned int)MiUpdateMirrorBitmaps(0, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32)) == 0 ? 0xC000009A : 0;
  }
  return 3221225626LL;
}
