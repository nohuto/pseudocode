/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ
 * Callers:
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??1CLibraryDropTarget@@EEAA@XZ
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
