/*
 * XREFs of ?GetLayoutDirection@CPagedFileLayout@@UEAA?AW4GRID_LAYOUT_DIRECTION@@XZ @ 0x180161190
 * Callers:
 *     ?GetLayoutDirection@CPagedFileLayout@@W7EAA?AW4GRID_LAYOUT_DIRECTION@@XZ @ 0x180161FC0 (-GetLayoutDirection@CPagedFileLayout@@W7EAA-AW4GRID_LAYOUT_DIRECTION@@XZ.c)
 *     ?GetLayoutDirection@CPagedFileLayout@@WBA@EAA?AW4GRID_LAYOUT_DIRECTION@@XZ @ 0x180161FD0 (-GetLayoutDirection@CPagedFileLayout@@WBA@EAA-AW4GRID_LAYOUT_DIRECTION@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetLayoutDirection(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}
