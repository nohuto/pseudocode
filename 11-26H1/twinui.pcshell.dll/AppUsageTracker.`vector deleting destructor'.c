/*
 * XREFs of ??_EAppUsageTracker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppUsageTracker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppUsageTracker *__fastcall AppUsageTracker::`vector deleting destructor'(AppUsageTracker *this, char a2)
{
  AppUsageTracker::~AppUsageTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
