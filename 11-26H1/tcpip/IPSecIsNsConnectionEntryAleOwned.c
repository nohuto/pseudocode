/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned @ 0x140282488
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) & 4) != 0;
}
