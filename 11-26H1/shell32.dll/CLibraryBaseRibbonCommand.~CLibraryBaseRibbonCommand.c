/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ
 * Callers:
 *     _CEnumLibraryLocationsCommand::Next_::_1_::dtor$2
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
