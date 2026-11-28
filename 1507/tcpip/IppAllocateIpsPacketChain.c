/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C0166C9C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0166470 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  int v2; // ecx
  PVOID PoolWithTag; // rdi
  void *v5; // rcx

  v2 = *(unsigned __int8 *)(a1 + 35);
  if ( *(unsigned __int8 *)(a1 + 34) == v2 - 1 )
  {
    if ( v2 + 128 <= v2 )
      return 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 48LL * (v2 + 128), 0x70535049u);
    if ( !PoolWithTag )
      return 0LL;
    memmove(PoolWithTag, *(const void **)(a1 + 24), 48LL * *(unsigned __int8 *)(a1 + 35));
    v5 = *(void **)(a1 + 24);
    if ( v5 != (void *)(a1 + 40) )
      ExFreePoolWithTag(v5, 0);
    *(_BYTE *)(a1 + 35) += 0x80;
    *(_QWORD *)(a1 + 24) = PoolWithTag;
  }
  return *(_QWORD *)(a1 + 24) + 48LL * (unsigned __int8)++*(_BYTE *)(a1 + 34);
}
