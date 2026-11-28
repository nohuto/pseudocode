/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C0200530
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C01411B4 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0172A10 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
