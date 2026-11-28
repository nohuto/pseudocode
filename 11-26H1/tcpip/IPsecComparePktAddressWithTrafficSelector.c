/*
 * XREFs of IPsecComparePktAddressWithTrafficSelector @ 0x14019D94C
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelector @ 0x14019D8EC (IPsecComparePkt5TupleWithTrafficSelector.c)
 * Callees:
 *     IPsecCompareV6Address @ 0x14019D9E8 (IPsecCompareV6Address.c)
 */

__int64 __fastcall IPsecComparePktAddressWithTrafficSelector(_DWORD *a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // r11d
  unsigned __int32 v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10

  v4 = 0;
  if ( *a1 == 4 )
  {
    if ( a4 )
    {
      if ( a2 )
        v5 = a1[2];
      else
        v5 = a1[1];
    }
    else
    {
      v6 = 2LL;
      if ( a2 )
        v6 = 1LL;
      v5 = a1[v6];
    }
    if ( v5 < _byteswap_ulong(*(_DWORD *)(a3 + 12)) || v5 > _byteswap_ulong(*(_DWORD *)(a3 + 28)) )
      return v4;
    return 1;
  }
  v7 = 5LL;
  if ( a4 )
  {
    if ( !a2 )
      v7 = 1LL;
  }
  else if ( a2 )
  {
    v7 = 1LL;
  }
  if ( (IPsecCompareV6Address(&a1[v7], a3 + 12) & 0x80u) == 0LL && (char)IPsecCompareV6Address(v8, v9 + 28) <= 0 )
    return 1;
  return v4;
}
