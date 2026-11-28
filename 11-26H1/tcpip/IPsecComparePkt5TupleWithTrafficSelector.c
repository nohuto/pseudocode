/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelector @ 0x14019D8EC
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026E1B0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 * Callees:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x14019D94C (IPsecComparePktAddressWithTrafficSelector.c)
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelector(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5)
{
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // dx

  if ( a5 )
    return IPsecComparePktAddressWithTrafficSelector(a1, a2);
  if ( (!*(_BYTE *)a3 || *(_BYTE *)a3 == *(_BYTE *)(a1 + 56))
    && ((v6 = __ROR2__(*(_WORD *)(a3 + 2), 8), a4 != 1) ? (v7 = *(_WORD *)(a1 + 54)) : (v7 = *(_WORD *)(a1 + 52)),
        v7 >= v6 && v7 <= __ROR2__(*(_WORD *)(a3 + 4), 8)) )
  {
    return IPsecComparePktAddressWithTrafficSelector(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
