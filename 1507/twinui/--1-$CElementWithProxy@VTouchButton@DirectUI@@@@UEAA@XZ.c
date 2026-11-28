/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1803423BC
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18034242C (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1803425F0 (--_E-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CFileSystemElement@@UEAA@XZ @ 0x1803648F4 (--1CFileSystemElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::TouchButton>::`vftable';
  v2 = a1[46];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[46]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
