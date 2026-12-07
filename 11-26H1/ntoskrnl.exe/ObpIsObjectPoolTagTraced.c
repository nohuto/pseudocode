/*
 * XREFs of ObpIsObjectPoolTagTraced
 * Callers:
 *     ObpRegisterObject
 * Callees:
 *     <none>
 */

char __fastcall ObpIsObjectPoolTagTraced(__int64 a1)
{
  __int64 i; // r8

  if ( (ObpTraceFlags & 0x10) == 0 )
  {
    return 1;
  }
  for ( i = 0LL; (unsigned int)i < ObpTracePoolTagsCount; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))] + 192) == *((_DWORD *)ObpTracePoolTags + i) )
    {
      return 1;
    }
  }
  return 0;
}
