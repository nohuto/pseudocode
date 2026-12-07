/*
 * XREFs of Ipv6pPrefixCanBeShared
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pPrefixCanBeShared(__int64 a1, int a2)
{
  char v2; // al
  char v3; // cl

  v2 = *(_BYTE *)(a1 + 396);
  v3 = 1;
  if ( (v2 & 1) == 0 || a2 != 64 )
  {
    return 0;
  }
  return v3;
}
