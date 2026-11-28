/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x1803595E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803593AC (--1CResultsFolder@@EEAA@XZ.c)
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
