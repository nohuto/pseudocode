/*
 * XREFs of ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedFileUpdateActivator@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CachedFileUpdateActivator *__fastcall CachedFileUpdateActivator::`scalar deleting destructor'(
        CachedFileUpdateActivator *this,
        char a2)
{
  CachedFileUpdateActivator::~CachedFileUpdateActivator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
