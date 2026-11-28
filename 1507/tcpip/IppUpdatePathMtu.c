/*
 * XREFs of IppUpdatePathMtu @ 0x1C015D4D4
 * Callers:
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C006DE80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C006F720 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppFlushPaths @ 0x1C015C59C (IppFlushPaths.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0177EAC (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C017C00C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdatePathMtu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // r8

  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v4 = *(_DWORD *)(a1 + 156);
  v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  if ( v4 <= a2 )
  {
    if ( v4 )
      *(_BYTE *)(a1 + 40) &= ~0x10u;
  }
  else
  {
    *(_BYTE *)(a1 + 40) |= 0x10u;
  }
  *(_DWORD *)(a1 + 156) = a2;
  *(_DWORD *)(a1 + 160) = v5;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  return IppDeferUpdatePathOffloadState();
}
