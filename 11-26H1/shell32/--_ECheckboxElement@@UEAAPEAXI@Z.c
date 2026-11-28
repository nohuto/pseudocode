/*
 * XREFs of ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x1804B3650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CheckboxElement@@UEAA@XZ @ 0x1804B3504 (--1CheckboxElement@@UEAA@XZ.c)
 */

CheckboxElement *__fastcall CheckboxElement::`vector deleting destructor'(CheckboxElement *this, char a2)
{
  CheckboxElement::~CheckboxElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
