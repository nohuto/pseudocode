/*
 * XREFs of ??1CLibraryDropTarget@@EEAA@XZ
 * Callers:
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CIDLDropTarget@@MEAA@XZ
 */

void __fastcall CLibraryDropTarget::~CLibraryDropTarget(CLibraryDropTarget *this)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
}
