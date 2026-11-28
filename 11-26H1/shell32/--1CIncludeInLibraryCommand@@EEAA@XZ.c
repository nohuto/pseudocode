/*
 * XREFs of ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x180523394
 * Callers:
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1805234D0 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIncludeInLibraryCommand::~CIncludeInLibraryCommand(CIncludeInLibraryCommand *this)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
