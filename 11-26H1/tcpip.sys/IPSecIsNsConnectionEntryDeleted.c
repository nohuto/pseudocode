/*
 * XREFs of IPSecIsNsConnectionEntryDeleted
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) & 8) != 0;
}
