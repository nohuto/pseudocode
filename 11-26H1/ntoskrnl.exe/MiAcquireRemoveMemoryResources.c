/*
 * XREFs of MiAcquireRemoveMemoryResources
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     MiAllocateInitialMemoryBlocks
 */

__int64 __fastcall MiAcquireRemoveMemoryResources(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  int InitialMemoryBlocks; // ecx

  if ( (*(_DWORD *)(a1 + 40) & 0x8000) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 16);
    v2 = 48 * v1 - 0x220000000000LL;
    v3 = 48 * (v1 + *(_QWORD *)(a1 + 32)) - 0x220000000000LL;
    while ( v2 < v3 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 0x40000000) != 0 )
      {
        return 3221227273LL;
      }
      v2 += 48LL;
    }
  }
  InitialMemoryBlocks = MiAllocateInitialMemoryBlocks(a1);
  result = 0LL;
  if ( InitialMemoryBlocks < 0 )
  {
    return (unsigned int)InitialMemoryBlocks;
  }
  return result;
}
