/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803A8E00
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180196D7C (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803A8C3C (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
