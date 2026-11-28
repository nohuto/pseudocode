/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0202854
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x1C01FDBE4 (IPSecDeleteOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C0206CB8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C0206F44 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     IPSecDeleteFromHashTable @ 0x1C0201F44 (IPSecDeleteFromHashTable.c)
 */

char __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  int v2; // eax

  if ( (*(_DWORD *)(a1 + 112) & 4) != 0 )
  {
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16));
    *(_DWORD *)(a1 + 112) &= ~4u;
  }
  v2 = *(_DWORD *)(a1 + 112);
  if ( (v2 & 0x80u) != 0 )
  {
    LOBYTE(v2) = IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40));
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return v2;
}
