/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ
 * Callees:
 *     ??1CViewSlider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
