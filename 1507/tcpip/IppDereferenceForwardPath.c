/*
 * XREFs of IppDereferenceForwardPath @ 0x1C015C048
 * Callers:
 *     IppPathSetTimeout @ 0x1C0057AB0 (IppPathSetTimeout.c)
 *     IppValidatePaths @ 0x1C0082CFC (IppValidatePaths.c)
 *     IppGarbageCollectPaths @ 0x1C0087C74 (IppGarbageCollectPaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceForwardPath(__int64 a1)
{
  unsigned __int32 v2; // edi
  _DWORD *v3; // rcx

  *(_DWORD *)(a1 + 68) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 44));
  if ( !v2 )
  {
    v3 = *(_DWORD **)(a1 + 56);
    if ( v3 )
    {
      if ( *v3 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v3);
      }
      else if ( *v3 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v3);
      }
    }
    FsbFree(a1);
  }
  return v2;
}
