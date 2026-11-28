/*
 * XREFs of ??_GCSecondaryTilePopup@@UEAAPEAXI@Z @ 0x1804E6524
 * Callers:
 *     ??_ECSecondaryTilePopup@@W7EAAPEAXI@Z @ 0x18015F790 (--_ECSecondaryTilePopup@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSecondaryTilePopup@@UEAA@XZ @ 0x1804E6338 (--1CSecondaryTilePopup@@UEAA@XZ.c)
 */

CSecondaryTilePopup *__fastcall CSecondaryTilePopup::`scalar deleting destructor'(CSecondaryTilePopup *this, char a2)
{
  CSecondaryTilePopup::~CSecondaryTilePopup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
