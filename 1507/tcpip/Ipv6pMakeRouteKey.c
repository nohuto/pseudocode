/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C0067A10
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C017A444 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        _WORD *a6)
{
  unsigned int v7; // r11d
  __int64 v8; // r10
  unsigned int v10; // eax
  _BYTE *v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rdx
  _BYTE *v14; // rcx
  _WORD *result; // rax

  v7 = 0;
  v8 = a2 >> 3;
  v10 = 0;
  v11 = (_BYTE *)a5;
  do
  {
    if ( v10 >= (unsigned int)v8 )
      *v11 = 0;
    else
      *v11 = v11[a1 - a5];
    ++v10;
    ++v11;
  }
  while ( v10 < 0x10 );
  if ( (a2 & 7) != 0 )
    *(_BYTE *)(v8 + a5) = *(_BYTE *)(v8 + a1) & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v12 = a5 + 16;
    v13 = a4 >> 3;
    v14 = (_BYTE *)(a5 + 16);
    do
    {
      if ( v7 < (unsigned int)v13 )
        *v14 = v14[a3 - v12];
      else
        *v14 = 0;
      ++v7;
      ++v14;
    }
    while ( v7 < 0x10 );
    if ( (a4 & 7) != 0 )
      *(_BYTE *)(v13 + v12) = *(_BYTE *)(v13 + a3) & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_QWORD *)(a5 + 24) = 0LL;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
