/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1803A08A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSplitButton@@UEAA@XZ @ 0x1803A06E8 (--1CSplitButton@@UEAA@XZ.c)
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  CSplitButton::~CSplitButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
