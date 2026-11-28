/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804AD9B0
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804B3260 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804AD994 (--1CDesktopIconPropSheetPage@@EEAA@XZ.c)
 */

ElementWrapper **__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(ElementWrapper **this, char a2)
{
  CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
