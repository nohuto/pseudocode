/*
 * XREFs of GetNameHashValue @ 0x1800118D0
 * Callers:
 *     InsertLocaleHashNode @ 0x18000F418 (InsertLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNameHashValue(__int16 *a1)
{
  __int16 *v1; // r8
  __int16 v2; // dx
  __int16 v3; // r9
  int i; // r10d

  v1 = a1;
  v2 = 12;
  if ( a1 )
  {
    v3 = *a1;
    for ( i = 10; v3 && i; --i )
    {
      ++v1;
      v2 = (2 * v2) ^ v3 & 0xDF;
      v3 = *v1;
    }
  }
  return ((_BYTE)v2 + HIBYTE(v2)) & 0x7F;
}
