/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x1800796B0
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180091810 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_GetImageCount @ 0x1800796E8 (ImageList_GetImageCount.c)
 */

_BOOL8 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[34]) <= 0 && !*((_BYTE *)this + 337);
}
