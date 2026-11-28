/*
 * XREFs of ?GetGroupPadding@CPagedFileLayout@@UEAA?AUCTileLayoutSize1D@@XZ @ 0x180161EA0
 * Callers:
 *     ?GetGroupPadding@CPagedFileLayout@@W7EAA?AUCTileLayoutSize1D@@XZ @ 0x180161EB0 (-GetGroupPadding@CPagedFileLayout@@W7EAA-AUCTileLayoutSize1D@@XZ.c)
 *     ?GetGroupPadding@CPagedFileLayout@@WBA@EAA?AUCTileLayoutSize1D@@XZ @ 0x180161EC0 (-GetGroupPadding@CPagedFileLayout@@WBA@EAA-AUCTileLayoutSize1D@@XZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CPagedFileLayout::GetGroupPadding(__int64 a1, _DWORD *a2)
{
  _DWORD *result; // rax

  *a2 = 0;
  result = a2;
  a2[1] = 0;
  return result;
}
