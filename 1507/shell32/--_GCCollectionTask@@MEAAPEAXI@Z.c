/*
 * XREFs of ??_GCCollectionTask@@MEAAPEAXI@Z @ 0x18042F2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollectionTask@@MEAA@XZ @ 0x18042F234 (--1CCollectionTask@@MEAA@XZ.c)
 */

CCollectionTask *__fastcall CCollectionTask::`scalar deleting destructor'(CCollectionTask *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CCollectionTask::~CCollectionTask(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
