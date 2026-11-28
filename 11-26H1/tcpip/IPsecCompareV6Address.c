/*
 * XREFs of IPsecCompareV6Address @ 0x14019D9E8
 * Callers:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x14019D94C (IPsecComparePktAddressWithTrafficSelector.c)
 * Callees:
 *     <none>
 */

char __fastcall IPsecCompareV6Address(_BYTE *a1, _BYTE *a2)
{
  unsigned __int8 i; // al

  for ( i = 0; i < 0x10u; ++i )
  {
    if ( *a1 > *a2 )
      return 1;
    if ( *a1 < *a2 )
      return -1;
    ++a1;
    ++a2;
  }
  return 0;
}
