/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180094AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MEAA@XZ @ 0x180094B30 (--1CMetadataElement@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
