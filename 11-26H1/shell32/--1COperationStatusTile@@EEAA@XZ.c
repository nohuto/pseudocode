/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ @ 0x18013CF70
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x18013CF30 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUISearchTypeAheadEventsSink@@@@@@QEAA@XZ @ 0x18013D0DC (--1-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRelease@UISearchTypeA.c)
 *     ??1COperationStatusTileCache@@QEAA@XZ @ 0x180231DC4 (--1COperationStatusTileCache@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803F274C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18049EE58 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this, unsigned int a2)
{
  DirectUI::Element *v3; // rcx
  void *v4; // rcx
  COperationStatusTileRateChart *v5; // rcx
  void *v6; // rcx
  void *v7; // rdi

  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DirectUI::Element::Destroy(v3, 0);
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 67);
  if ( v4 )
  {
    operator delete(v4, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 67) = 0LL;
  }
  v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v5, a2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    operator delete(v6, (const struct std::nothrow_t *)0x2A8);
    *((_QWORD *)this + 23) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 64);
  if ( v7 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this + 64));
    operator delete(v7, (const struct std::nothrow_t *)0x28);
    *((_QWORD *)this + 64) = 0LL;
  }
  COperationStatusTileCache::~COperationStatusTileCache((COperationStatusTile *)((char *)this + 408));
  CoTaskMemFree(*((LPVOID *)this + 48));
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::~CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>((char *)this + 104);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
