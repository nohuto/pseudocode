/*
 * XREFs of ??_GCTileActivationTask@@EEAAPEAXI@Z @ 0x1802A81F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileActivationTask@@EEAA@XZ @ 0x1802A8134 (--1CTileActivationTask@@EEAA@XZ.c)
 */

CTileActivationTask *__fastcall CTileActivationTask::`scalar deleting destructor'(
        CTileActivationTask *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CTileActivationTask::~CTileActivationTask(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
