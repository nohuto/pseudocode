/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ImageList_GetImageCount
 */

_BOOL8 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[34]) <= 0 && !*((_BYTE *)this + 337);
}
