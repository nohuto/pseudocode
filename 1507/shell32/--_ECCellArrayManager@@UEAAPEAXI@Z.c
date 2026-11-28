/*
 * XREFs of ??_ECCellArrayManager@@UEAAPEAXI@Z @ 0x1805D0B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCellArrayManager@@UEAA@XZ @ 0x1805D09B8 (--1CCellArrayManager@@UEAA@XZ.c)
 */

CCellArrayManager *__fastcall CCellArrayManager::`vector deleting destructor'(CCellArrayManager *this, char a2)
{
  CCellArrayManager::~CCellArrayManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
