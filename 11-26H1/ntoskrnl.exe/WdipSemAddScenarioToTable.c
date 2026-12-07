/*
 * XREFs of WdipSemAddScenarioToTable
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     WdipSemFreeScenario
 *     WdipSemMergeScenarios
 */

__int64 __fastcall WdipSemAddScenarioToTable(__int64 a1)
{
  int v2; // ebx
  __int64 i; // rcx
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdx

  if ( a1 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= dword_140F04B80 )
      {
        if ( (unsigned int)dword_140F04B80 < 0x40 )
        {
          v2 = 0;
          WdipSemScenarioTable[dword_140F04B80++] = a1;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v2;
      }
      v4 = WdipSemScenarioTable[i];
      v5 = (unsigned int)i;
      v6 = *(_QWORD *)v4 - *(_QWORD *)a1;
      if ( *(_QWORD *)v4 == *(_QWORD *)a1 )
      {
        v6 = *(_QWORD *)(v4 + 8) - *(_QWORD *)(a1 + 8);
      }
      if ( !v6 && *(_WORD *)(v4 + 16) == *(_WORD *)(a1 + 16) )
      {
        break;
      }
    }
    v2 = WdipSemMergeScenarios(a1, WdipSemScenarioTable[i]);
    if ( v2 >= 0 )
    {
      WdipSemScenarioTable[v5] = a1;
      WdipSemFreeScenario(v4);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v2;
}
