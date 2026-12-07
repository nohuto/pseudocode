/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskCondition@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  CTaskCondition::~CTaskCondition(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
