/*
 * XREFs of CmpGenerateFastLeafHintForUnicodeString
 * Callers:
 *     CmpAddToLeaf
 *     CmpCheckLeaf
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGenerateFastLeafHintForUnicodeString(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  __int64 i; // rdx
  unsigned __int16 v3; // r9
  unsigned int v5; // [rsp+8h] [rbp+8h]

  v1 = *a1 >> 1;
  v5 = 0;
  if ( v1 >= 4 )
  {
    v1 = 4;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v1 )
    {
      return v5;
    }
    v3 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * i);
    if ( v3 > 0xFFu )
    {
      break;
    }
    *((_BYTE *)&v5 + i) = v3;
  }
  return 0LL;
}
