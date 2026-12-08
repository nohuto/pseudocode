/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CProfferService@@IEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  CProfferService::~CProfferService(this);
}
