/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ
 * Callees:
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CThumbnailAdornerFactory *__fastcall CThumbnailAdornerFactory::`vector deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  CThumbnailAdornerFactory::~CThumbnailAdornerFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
