/*
 * XREFs of IppUpdatePathMtu @ 0x14012F7E4
 * Callers:
 *     Ipv4pUpdatePathMtu @ 0x1400277CC (Ipv4pUpdatePathMtu.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x14014AB80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x14014AC38 (Ipv6pUpdatePathMtu.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdatePathMtu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned __int64 v5; // r8

  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = *(unsigned int *)(a1 + 112);
  v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  if ( (unsigned int)result > a2 )
  {
    *(_BYTE *)(a1 + 40) |= 8u;
  }
  else if ( (_DWORD)result )
  {
    *(_BYTE *)(a1 + 40) &= ~8u;
  }
  *(_DWORD *)(a1 + 112) = a2;
  *(_DWORD *)(a1 + 116) = v5;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  return result;
}
