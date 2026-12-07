/*
 * XREFs of ViThunkFindNextSpecialTable
 * Callers:
 *     VfThunkAddSpecialDriverThunks
 *     ViThunkFindAllSpecialTables
 * Callees:
 *     <none>
 */

__int128 *__fastcall ViThunkFindNextSpecialTable(__int64 a1, unsigned int a2, __int128 *a3)
{
  __int128 *v3; // r9
  __int64 i; // rdx

  v3 = 0LL;
  if ( !a3 )
  {
    a3 = (__int128 *)ViVerifierDriverAddedSpecialThunkListHead;
  }
  while ( a3 != &ViVerifierDriverAddedSpecialThunkListHead )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(a1 + 8 * i) == *((_QWORD *)a3 + 2) )
      {
        v3 = a3;
        if ( a3 )
        {
          return v3;
        }
        break;
      }
    }
    a3 = *(__int128 **)a3;
  }
  return v3;
}
