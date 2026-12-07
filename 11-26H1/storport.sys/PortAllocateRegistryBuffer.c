/*
 * XREFs of PortAllocateRegistryBuffer
 * Callers:
 *     StorPortAllocateRegistryBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall PortAllocateRegistryBuffer(__int64 a1)
{
  unsigned int v2; // edi
  PVOID Pool2; // rax

  if ( *(_DWORD *)a1 == 64 && (*(_DWORD *)(a1 + 56) & 1) != 0 && !*(_QWORD *)(a1 + 32) )
  {
    v2 = *(_DWORD *)(a1 + 48);
    if ( v2 > 0x10000 )
    {
      v2 = 0x10000;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'BRlP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), (signed __int64)Pool2, 0LL) )
    {
      *(_DWORD *)(a1 + 40) = v2;
      return 0LL;
    }
    ExFreePoolWithTag(Pool2, 'BRlP');
  }
  return 3221225485LL;
}
