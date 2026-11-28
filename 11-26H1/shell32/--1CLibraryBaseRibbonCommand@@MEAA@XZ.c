/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1805233E8
 * Callers:
 *     _CEnumLibraryLocationsCommand::Next_::_1_::dtor$2 @ 0x1805D9866 (_CEnumLibraryLocationsCommand--Next_--_1_--dtor$2.c)
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1 @ 0x1805D9878 (_s_CreateCIncludeInLibraryCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
