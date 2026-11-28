/*
 * XREFs of ??_ECRebuildSessionTask@@MEAAPEAXI@Z @ 0x180516820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180516720 (--1CRebuildSessionTask@@MEAA@XZ.c)
 */

CRebuildSessionTask *__fastcall CRebuildSessionTask::`vector deleting destructor'(CRebuildSessionTask *this, char a2)
{
  CRebuildSessionTask::~CRebuildSessionTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
