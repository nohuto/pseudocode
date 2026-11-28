/*
 * XREFs of ??1CResultsMenuCB@@EEAA@XZ @ 0x180446E10
 * Callers:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x180446F98 (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CResultsMenuCB::~CResultsMenuCB(CResultsMenuCB *this)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
