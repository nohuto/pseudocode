/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x180140E88
 * Callers:
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x180455690 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ @ 0x180140EC4 (--1CImageFactory@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
