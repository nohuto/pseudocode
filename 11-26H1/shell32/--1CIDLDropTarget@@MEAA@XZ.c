/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x1801C3228
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1801C31EC (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18036F928 (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040AB84 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x1805252EC (--1CLibraryDropTarget@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
