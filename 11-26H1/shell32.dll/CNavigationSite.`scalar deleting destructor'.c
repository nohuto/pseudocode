/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z
 *     ?Release@CNavigationSite@@UEAAKXZ
 * Callees:
 *     ??1CNavigationSite@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
