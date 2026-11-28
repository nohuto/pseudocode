/*
 * XREFs of ?OnStateChange@CTimedTileEventDispatcher@@UEAAXW4TILE_TIMER_STATES@@@Z @ 0x180114CF0
 * Callers:
 *     ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160 (-OnHostVisibleChanged@CTileController@@UEAAXH@Z.c)
 *     ?SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z @ 0x180117780 (-SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimedTileEventDispatcher::OnStateChange(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // edx

  result = a2 & 3;
  if ( (a2 & 3) != 0 )
  {
    *(_DWORD *)(a1 + 160) &= 0xFFFFFFFC;
    *(_DWORD *)(a1 + 160) |= result;
  }
  v3 = a2 & 0xC;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 160) &= 0xFFFFFFF3;
    *(_DWORD *)(a1 + 160) |= v3;
  }
  return result;
}
