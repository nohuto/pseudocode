/*
 * XREFs of ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180427A2C
 * Callers:
 *     ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x180427DF0 (--_GCCommonPlaceFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1800A1274 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommonPlaceFolder::~CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  _QWORD *v2; // rbx

  *(_QWORD *)this = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CCommonPlaceFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 7) = &CCommonPlaceFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 8) = &CCommonPlaceFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 9) = &CCommonPlaceFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 10) = &CCommonPlaceFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_QWORD *)this + 11) = &CCommonPlaceFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 12) = &CCommonPlaceFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 13) = &CCommonPlaceFolder::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 14) = &CCommonPlaceFolder::`vftable'{for `CObjectWithSite'};
  v2 = (_QWORD *)((char *)this + 128);
  *((_QWORD *)this + 16) = &CCommonPlaceFolder::`vftable'{for `CItemIDFactory<NSITEM,602722782>'};
  SHWeakReleaseInterface(((unsigned __int64)this + 40) & -(__int64)(this != 0LL), (char *)this + 160);
  ILFree(*((LPITEMIDLIST *)this + 19));
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(v2);
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
