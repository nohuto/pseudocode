/*
 * XREFs of ??_EViewPresentationMediator@@UEAAPEAXI@Z
 * Callers:
 *     ??_EViewPresentationMediator@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ViewPresentationMediator@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ViewPresentationMediator *__fastcall ViewPresentationMediator::`vector deleting destructor'(
        ViewPresentationMediator *this,
        char a2)
{
  ViewPresentationMediator::~ViewPresentationMediator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}
