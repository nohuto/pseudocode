/*
 * XREFs of SdbpKeyToAnsiString
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpKeyToAnsiString(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v4; // [rsp+8h] [rbp+8h]

  v4 = a1;
  v2 = 0LL;
  do
  {
    *(_BYTE *)(a2 + v2) = *((_BYTE *)&v4 + 7LL - (unsigned int)v2);
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (int)v2 < 8 );
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
