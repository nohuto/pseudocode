/*
 * XREFs of USBPORT_SelectOrdinal @ 0x18002F7A8
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002F62C (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SelectOrdinal(__int64 a1, __int64 a2)
{
  int *v2; // rbx
  unsigned int v4; // edi
  int v6; // ecx

  v2 = *(int **)(a1 + 64);
  v4 = 0;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return 0LL;
  v6 = *(_DWORD *)(a2 + 444);
  if ( v6 )
  {
    if ( v6 == 3 )
      return (unsigned int)dword_18004D5DC++;
  }
  else if ( (*(_DWORD *)(a2 + 32) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a2 + 432) == 2 )
      return 1;
    else
      return (unsigned int)(RtlFindLeastSignificantBit(*(unsigned __int8 *)(a2 + 484)) + 1);
  }
  return v4;
}
