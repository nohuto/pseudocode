/*
 * XREFs of IppDereferenceForwardPath @ 0x140120AE4
 * Callers:
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 * Callees:
 *     IppCleanupForwardPathPrimitive @ 0x140120B58 (IppCleanupForwardPathPrimitive.c)
 */

__int64 __fastcall IppDereferenceForwardPath(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  bool v3; // cc
  __int64 result; // rax

  v1 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a1 + 116) = (v1 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v1) >> 1)) >> 8;
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  result = v2 - 1;
  if ( v3 )
  {
    if ( result )
      __fastfail(0xEu);
    return IppCleanupForwardPathPrimitive();
  }
  return result;
}
