/*
 * XREFs of ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x1801DF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x1801DF308 (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 */

CDevicesFlowExperienceManager *__fastcall CDevicesFlowExperienceManager::`scalar deleting destructor'(
        CDevicesFlowExperienceManager *this,
        char a2)
{
  CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
