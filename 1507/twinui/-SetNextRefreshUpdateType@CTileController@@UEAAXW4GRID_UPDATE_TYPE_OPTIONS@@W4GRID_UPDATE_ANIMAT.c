/*
 * XREFs of ?SetNextRefreshUpdateType@CTileController@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1801616D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileController::SetNextRefreshUpdateType(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 472) = a2;
  *(_DWORD *)(a1 + 476) = a3;
}
