/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x1804B3610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x1804B34C0 (--1CheckboxContentElement@@UEAA@XZ.c)
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  CheckboxContentElement::~CheckboxContentElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
