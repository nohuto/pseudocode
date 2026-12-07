/*
 * XREFs of HvlpCountFlushVaList
 * Callers:
 *     HvlpFlushRangeListTbEx
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlpCountFlushVaList(unsigned int a1, __int64 a2)
{
  unsigned int v5; // ecx
  __int64 i; // r9
  __int64 v7; // rdx

  if ( (HvlpFlags & 0x2000) == 0 )
  {
    return a1;
  }
  v5 = 0;
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(a2 + 8 * i);
    if ( (v7 & 0xC00) != 0 )
    {
      v5 += v7 & 0x3FF;
    }
    ++v5;
  }
  return v5;
}
