/*
 * XREFs of ??1COpenFileLocationMenu@@EEAA@XZ @ 0x1801E682C
 * Callers:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x18044A620 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenFileLocationMenu::~COpenFileLocationMenu(COpenFileLocationMenu *this)
{
  *(_QWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
