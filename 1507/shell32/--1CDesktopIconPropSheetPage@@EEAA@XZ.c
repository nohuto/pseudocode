/*
 * XREFs of ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804AD994
 * Callers:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804AD9B0 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(ElementWrapper **this)
{
  *this = (ElementWrapper *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
