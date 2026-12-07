/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinPropertyControl@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPinPropertyControl *__fastcall CPinPropertyControl::`vector deleting destructor'(CPinPropertyControl *this, char a2)
{
  CPinPropertyControl::~CPinPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
