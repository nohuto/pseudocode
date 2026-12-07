/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelector
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelectors
 * Callees:
 *     IPsecComparePktAddressWithTrafficSelector
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelector(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // dx

  if ( a5 )
  {
    return IPsecComparePktAddressWithTrafficSelector((_DWORD *)a1, a2, a3, a4);
  }
  if ( (!*(_BYTE *)a3 || *(_BYTE *)a3 == *(_BYTE *)(a1 + 56))
    && ((v6 = __ROR2__(*(_WORD *)(a3 + 2), 8), a4 != 1) ? (v7 = *(_WORD *)(a1 + 54)) : (v7 = *(_WORD *)(a1 + 52)),
        v7 >= v6 && v7 <= __ROR2__(*(_WORD *)(a3 + 4), 8)) )
  {
    return IPsecComparePktAddressWithTrafficSelector((_DWORD *)a1, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
