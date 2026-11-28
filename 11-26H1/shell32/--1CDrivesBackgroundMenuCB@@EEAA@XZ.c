/*
 * XREFs of ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x18035E4DC
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18035E758 (--_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(CDrivesBackgroundMenuCB *this)
{
  *(_QWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
