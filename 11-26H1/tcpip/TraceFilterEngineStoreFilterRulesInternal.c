/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x14015B72C
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x14015B830 (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     TraceFilterEngineValidateRule @ 0x14015B8B8 (TraceFilterEngineValidateRule.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // r12d
  unsigned int v6; // ebx
  char *v7; // rbp
  unsigned __int16 *v8; // rsi
  unsigned int v9; // edx
  unsigned int v10; // r15d
  unsigned int v11; // r13d
  unsigned int v12; // eax

  if ( !a3 )
    return 3221225485LL;
  v5 = *a3;
  *a3 = 272;
  if ( a2 )
  {
    if ( v5 < 0x110 )
      return 3221225485LL;
  }
  v6 = 0;
  v7 = (char *)((a2 + 272) & -(__int64)(a2 != 0));
  if ( a1 && *(_DWORD *)(a1 + 12) == 12461 )
  {
    v8 = *(unsigned __int16 **)a1;
    v9 = *(_DWORD *)(a1 + 8);
    while ( v9 >= 4 )
    {
      v10 = v9 - 4;
      if ( *(_BYTE *)v8 < 0x22u )
      {
        v11 = v8[1];
        if ( v11 <= v10 )
        {
          if ( !(unsigned __int8)TraceFilterEngineValidateRule(v8) )
            return (unsigned int)-1073741811;
          *a3 += v11 + 4;
          if ( a2 )
          {
            if ( *a3 <= v5 )
            {
              *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)v8) = v7;
              memmove(v7, v8, v8[1] + 4LL);
              v7 += v8[1] + 4;
            }
          }
        }
      }
      v12 = v8[1];
      if ( v10 < v12 )
        return (unsigned int)-1073741811;
      v9 = v10 - v12;
      v8 = (unsigned __int16 *)((char *)v8 + v12 + 4);
    }
  }
  return v6;
}
