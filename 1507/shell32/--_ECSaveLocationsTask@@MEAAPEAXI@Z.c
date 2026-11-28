/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804D7BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804D7B3C (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CThread **__fastcall CSaveLocationsTask::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CThread **this,
        char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
