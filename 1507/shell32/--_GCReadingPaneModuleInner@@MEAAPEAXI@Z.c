/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x1800240F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180024124 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
