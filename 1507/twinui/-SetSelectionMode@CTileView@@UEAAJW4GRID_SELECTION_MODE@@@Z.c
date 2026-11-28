/*
 * XREFs of ?SetSelectionMode@CTileView@@UEAAJW4GRID_SELECTION_MODE@@@Z @ 0x180062AB0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::SetSelectionMode(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 384) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 380) = a2;
  return result;
}
