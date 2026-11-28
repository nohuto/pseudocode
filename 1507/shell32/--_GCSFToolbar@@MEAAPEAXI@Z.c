/*
 * XREFs of ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x18053CB40
 * Callers:
 *     ??_ECSFToolbar@@OBA@EAAPEAXI@Z @ 0x1801751F0 (--_ECSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECSFToolbar@@OLA@EAAPEAXI@Z @ 0x180175200 (--_ECSFToolbar@@OLA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18053CA04 (--1CSFToolbar@@MEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
