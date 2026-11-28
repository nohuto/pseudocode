/*
 * XREFs of CommonPrefixLength @ 0x140083650
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonPrefixLength(__int64 a1, __int64 a2, int a3)
{
  __int64 i; // rax
  int v4; // r9d
  int v5; // r10d
  int v6; // r11d
  int v7; // r8d

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (_DWORD)i == a3 )
      return (unsigned int)(8 * i);
    v4 = *(unsigned __int8 *)(a1 + i);
    v5 = *(unsigned __int8 *)(a2 + i);
    if ( (_BYTE)v4 != (_BYTE)v5 )
      break;
  }
  v6 = 0;
  if ( (v4 & 0x80) == (v5 & 0x80) )
  {
    do
      v7 = 1 << (6 - v6++);
    while ( (v7 & v4) == (v7 & v5) );
  }
  return (unsigned int)(v6 + 8 * i);
}
