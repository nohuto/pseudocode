/*
 * XREFs of ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x18052F870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1805324F4 (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CResultsTaskBase *__fastcall CResultsTaskBase::`scalar deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
