/*
 * XREFs of ??_ECTaskConditionBase@@MEAAPEAXI@Z @ 0x180402A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTaskConditionBase *__fastcall CTaskConditionBase::`vector deleting destructor'(CTaskConditionBase *this, char a2)
{
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
