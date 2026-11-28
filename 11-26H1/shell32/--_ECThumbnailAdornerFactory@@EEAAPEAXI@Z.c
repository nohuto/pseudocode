/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x18049E4A0
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180175050 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x18049E3AC (--1CThumbnailAdornerFactory@@EEAA@XZ.c)
 */

CThumbnailAdornerFactory *__fastcall CThumbnailAdornerFactory::`vector deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  CThumbnailAdornerFactory::~CThumbnailAdornerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
