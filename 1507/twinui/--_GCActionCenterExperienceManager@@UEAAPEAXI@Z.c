/*
 * XREFs of ??_GCActionCenterExperienceManager@@UEAAPEAXI@Z @ 0x180108550
 * Callers:
 *     ?Release@CActionCenterExperienceManager@@UEAAKXZ @ 0x180068750 (-Release@CActionCenterExperienceManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ @ 0x180108668 (--1CActionCenterExperienceManager@@UEAA@XZ.c)
 */

CActionCenterExperienceManager *__fastcall CActionCenterExperienceManager::`scalar deleting destructor'(
        CActionCenterExperienceManager *this,
        char a2)
{
  CActionCenterExperienceManager::~CActionCenterExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
