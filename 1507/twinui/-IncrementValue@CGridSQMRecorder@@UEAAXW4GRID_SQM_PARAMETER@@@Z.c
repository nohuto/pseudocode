/*
 * XREFs of ?IncrementValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@@Z @ 0x180112A50
 * Callers:
 *     ?_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011CAD8 (-_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridSQMRecorder::IncrementValue(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // eax

  if ( a2 == 14 )
  {
    v3 = *(_DWORD *)(a1 + 592);
    if ( v3 == 1 )
    {
      a2 = 13;
    }
    else if ( v3 == 2 )
    {
      a2 = 14;
    }
  }
  result = a2;
  ++*(_DWORD *)(a1 + 4LL * a2 + 592);
  return result;
}
