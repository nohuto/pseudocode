/*
 * XREFs of ?SetOptimizationOption@CTileController@@UEAAJW4GRID_OPTIMIZATION_OPTIONS@@0@Z @ 0x1801170C0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetOptions@COptimizationController@CTileController@@QEAAJW4GRID_OPTIMIZATION_OPTIONS@@0PEAUITileModel@@PEAUITileView@@@Z @ 0x180123070 (-SetOptions@COptimizationController@CTileController@@QEAAJW4GRID_OPTIMIZATION_OPTIONS@@0PEAUITil.c)
 */

__int64 __fastcall CTileController::SetOptimizationOption(__int64 a1, __int64 a2, __int64 a3)
{
  return CTileController::COptimizationController::SetOptions(
           a1 + 632,
           a2,
           a3,
           *(_QWORD *)(a1 + 56),
           *(_QWORD *)(a1 + 72));
}
