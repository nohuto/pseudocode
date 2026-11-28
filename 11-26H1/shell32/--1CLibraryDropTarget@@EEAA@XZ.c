/*
 * XREFs of ??1CLibraryDropTarget@@EEAA@XZ @ 0x1805252EC
 * Callers:
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x180525340 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLibraryDropTarget::~CLibraryDropTarget(CLibraryDropTarget *this)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
}
