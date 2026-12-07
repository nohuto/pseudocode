/*
 * XREFs of WdipSemMergeEvents
 * Callers:
 *     WdipSemAddContextEventToScenario
 *     WdipSemAddEndEventToScenario
 *     WdipSemMergeScenarios
 * Callees:
 *     <none>
 */

__int64 __fastcall WdipSemMergeEvents(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( a1 && a2 )
  {
    v2 = a1;
    if ( *(_BYTE *)(a1 + 18) <= *(_BYTE *)(a2 + 18) )
    {
      v2 = a2;
    }
    *(_BYTE *)(a1 + 18) = *(_BYTE *)(v2 + 18);
    *(_QWORD *)(a1 + 24) |= *(_QWORD *)(a2 + 24);
    result = *(unsigned int *)(a2 + 36);
    *(_DWORD *)(a1 + 36) |= result;
  }
  return result;
}
