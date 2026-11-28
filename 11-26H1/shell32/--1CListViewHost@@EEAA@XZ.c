/*
 * XREFs of ??1CListViewHost@@EEAA@XZ @ 0x180488F68
 * Callers:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18048A610 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800268E0 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1802A4EAC (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804CFED8 (--1CLegacyViewState@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::~CListViewHost(CListViewHost *this)
{
  CSelectionManager *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 131);
  v2 = (CSelectionManager *)*((_QWORD *)this + 112);
  *((_QWORD *)this + 112) = 0LL;
  if ( v2 )
    CSelectionManager::Release(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 106);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 107);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 134);
  CoTaskMemFree(*((LPVOID *)this + 135));
  v3 = *((_QWORD *)this + 114);
  *((_QWORD *)this + 114) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  ILFree(*((LPITEMIDLIST *)this + 110));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 101);
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 216));
  CLegacyViewState::~CLegacyViewState((CListViewHost *)((char *)this + 192));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
