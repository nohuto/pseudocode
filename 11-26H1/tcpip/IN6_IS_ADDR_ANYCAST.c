/*
 * XREFs of IN6_IS_ADDR_ANYCAST @ 0x140127FB8
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140127D60 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_ANYCAST(const IN6_ADDR *a)
{
  UCHAR v1; // al
  USHORT *v2; // rdx

  v1 = a->u.Byte[0];
  if ( (a->u.Byte[0] & 0xE0) == 0 || v1 == 0xFF )
  {
    if ( (a->u.Byte[0] & 0xE0) == 0 || v1 == 0xFF )
      return 0;
    v2 = &a->u.Word[4];
  }
  else
  {
    v2 = &a->u.Word[4];
    if ( a->u.Word[4] == 0xFFFD && a->u.Word[5] == 0xFFFF && a->u.Word[6] == 0xFFFF && (a->u.Word[7] & 0x80FF) == 0x80FF )
      return 1;
  }
  return !*v2 && !a->u.Word[5] && !a->u.Word[6] && !a->u.Word[7];
}
