/*
 * XREFs of ??_ECRebuildSessionTask@@MEAAPEAXI@Z @ 0x1804C5480
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C5318 (--1CRebuildSessionTask@@MEAA@XZ.c)
 */

CRebuildSessionTask *__fastcall CRebuildSessionTask::`vector deleting destructor'(CRebuildSessionTask *this, char a2)
{
  CRebuildSessionTask::~CRebuildSessionTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
