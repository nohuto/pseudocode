/*
 * XREFs of ??_GCSnapRTask@@MEAAPEAXI@Z @ 0x1804C54C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804C5378 (--1CSnapRTask@@MEAA@XZ.c)
 */

CSnapRTask *__fastcall CSnapRTask::`scalar deleting destructor'(CSnapRTask *this, char a2)
{
  CSnapRTask::~CSnapRTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
