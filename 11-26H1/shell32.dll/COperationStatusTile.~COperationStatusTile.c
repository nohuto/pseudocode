/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUISearchTypeAheadEventsSink@@@@@@QEAA@XZ
 *     ??1COperationStatusTileCache@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  COperationStatusTileRateChart *v4; // rcx
  void *v5; // rcx
  void *v6; // rdi

  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 67);
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 67) = 0LL;
  }
  v4 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    operator delete(v5, (const struct std::nothrow_t *)0x2A8);
    *((_QWORD *)this + 23) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 64);
  if ( v6 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this + 64));
    operator delete(v6, (const struct std::nothrow_t *)0x28);
    *((_QWORD *)this + 64) = 0LL;
  }
  COperationStatusTileCache::~COperationStatusTileCache((COperationStatusTile *)((char *)this + 408));
  CoTaskMemFree(*((LPVOID *)this + 48));
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::~CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>((_QWORD *)this + 13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
