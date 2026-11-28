/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C0200524
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0172900 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
