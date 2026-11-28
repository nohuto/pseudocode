/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ @ 0x18032299C
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x180322BF8 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
}
