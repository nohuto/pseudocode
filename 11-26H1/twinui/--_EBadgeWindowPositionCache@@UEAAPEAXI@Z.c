/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x1801DCB70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1801DCA0C (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  BadgeWindowPositionCache::~BadgeWindowPositionCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
