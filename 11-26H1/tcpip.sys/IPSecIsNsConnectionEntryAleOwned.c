/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) & 4) != 0;
}
