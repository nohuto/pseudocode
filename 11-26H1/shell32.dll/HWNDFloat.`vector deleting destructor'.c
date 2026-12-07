/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x140);
  }
  return this;
}
