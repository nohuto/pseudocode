/*
 * XREFs of Ipv4pGetTosFromHeader @ 0x1C00B5040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv4pGetTosFromHeader(__int64 a1)
{
  return *(_BYTE *)(a1 + 1) & 0xFC;
}
