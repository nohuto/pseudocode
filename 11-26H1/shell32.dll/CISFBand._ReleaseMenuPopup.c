/*
 * XREFs of ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z
 * Callers:
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CISFBand::_ReleaseMenuPopup(CISFBand *this, struct IMenuPopup **a2)
{
  IUnknown_SetSite((IUnknown *)*a2, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)a2);
}
