/*
 * XREFs of ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z @ 0x1802C4060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CachedFileUpdateActivator@@EEAA@XZ @ 0x1802C3FA0 (--1CachedFileUpdateActivator@@EEAA@XZ.c)
 */

CachedFileUpdateActivator *__fastcall CachedFileUpdateActivator::`scalar deleting destructor'(
        CachedFileUpdateActivator *this,
        char a2)
{
  CachedFileUpdateActivator::~CachedFileUpdateActivator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
