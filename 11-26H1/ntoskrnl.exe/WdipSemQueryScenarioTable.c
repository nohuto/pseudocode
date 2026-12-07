/*
 * XREFs of WdipSemQueryScenarioTable
 * Callers:
 *     WdipSemEnableScenario
 * Callees:
 *     <none>
 */

__int64 __fastcall WdipSemQueryScenarioTable(_QWORD *a1, __int16 a2)
{
  __int64 v2; // r9
  __int64 i; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < dword_140F04B80; i = (unsigned int)(i + 1) )
    {
      v6 = WdipSemScenarioTable[i];
      v7 = *a1 - *(_QWORD *)v6;
      if ( *a1 == *(_QWORD *)v6 )
      {
        v7 = a1[1] - *(_QWORD *)(v6 + 8);
      }
      if ( !v7 && a2 == *(_WORD *)(v6 + 16) )
      {
        return WdipSemScenarioTable[i];
      }
    }
  }
  return v2;
}
