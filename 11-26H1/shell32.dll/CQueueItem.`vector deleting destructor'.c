/*
 * XREFs of ??_ECQueueItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CQueueItem *__fastcall CQueueItem::`vector deleting destructor'(CQueueItem *this, char a2)
{
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
