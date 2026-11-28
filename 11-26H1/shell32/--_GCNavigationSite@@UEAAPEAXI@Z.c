/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x180322BF8
 * Callers:
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x180062F10 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x180322B10 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x18032299C (--1CNavigationSite@@UEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
