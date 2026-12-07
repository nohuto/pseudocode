/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ
 * Callees:
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
