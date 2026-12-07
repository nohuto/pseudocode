/*
 * XREFs of PciIoArbiter_GetNextAllocationRange
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange
 *     PciSetAllocationAttributes
 */

char __fastcall PciIoArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm6
  char v5; // si
  char v6; // r11

  v4 = 0LL;
  if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC )
  {
    v5 = 1;
    v4 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = PciBridgeOrderingList;
  }
  else
  {
    v5 = 0;
  }
  ArbGetNextAllocationRange(a1, a2);
  if ( v5 )
  {
    *(_OWORD *)(a1 + 56) = v4;
  }
  PciSetAllocationAttributes(a2);
  return v6;
}
