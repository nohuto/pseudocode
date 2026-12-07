/*
 * XREFs of ??_EAppSizeConstraintsCache@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppSizeConstraintsCache@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppSizeConstraintsCache *__fastcall AppSizeConstraintsCache::`vector deleting destructor'(
        AppSizeConstraintsCache *this,
        char a2)
{
  AppSizeConstraintsCache::~AppSizeConstraintsCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
