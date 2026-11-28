/*
 * XREFs of ??1CTypeAheadFramework@@EEAA@XZ @ 0x18052C2F0
 * Callers:
 *     ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x18052C420 (--_ECTypeAheadFramework@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1800BA410 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??1?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUISearchTypeAheadEventsSink@@@@@@QEAA@XZ @ 0x18013D0DC (--1-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRelease@UISearchTypeA.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x18052BE14 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTypeAheadFramework::~CTypeAheadFramework(CTypeAheadFramework *this)
{
  HWND v2; // rcx

  *(_QWORD *)this = &CTypeAheadFramework::`vftable'{for `ISearchTypeAhead'};
  *((_QWORD *)this + 1) = &CTypeAheadFramework::`vftable'{for `ITypeAheadProviderEventSink'};
  *((_QWORD *)this + 2) = &CTypeAheadFramework::`vftable'{for `ITypeAheadFrameworkTest'};
  *((_QWORD *)this + 3) = &CTypeAheadFramework::`vftable'{for `CObjectWithSite'};
  v2 = (HWND)*((_QWORD *)this + 37);
  if ( v2 )
    DestroyWindow(v2);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 432);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 384);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 336);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 39);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 31);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadFramework *)((char *)this + 200));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 13);
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::~CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>((_QWORD *)this + 8);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
