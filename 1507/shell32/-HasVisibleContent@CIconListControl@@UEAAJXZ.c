/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18000AAE0
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000AA10 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_GetImageCount @ 0x180009540 (ImageList_GetImageCount.c)
 */

_BOOL8 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[33]) <= 0;
}
