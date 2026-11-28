/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1801BC540
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchThumbnailFactory@@UEAA@XZ @ 0x180063A54 (--1CSwitchThumbnailFactory@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailFactory::~CSwitchThumbnailFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
