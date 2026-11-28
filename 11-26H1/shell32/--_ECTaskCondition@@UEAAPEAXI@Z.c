/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1801D1D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x18022FF08 (--1CTaskCondition@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  CTaskCondition::~CTaskCondition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
