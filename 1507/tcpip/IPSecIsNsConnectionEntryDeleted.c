/*
 * XREFs of IPSecIsNsConnectionEntryDeleted @ 0x1C02000C0
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0172A10 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(unsigned __int8 *)(a1 + 144) >> 3) & 1;
}
