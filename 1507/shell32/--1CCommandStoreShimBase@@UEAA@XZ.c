/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x18001AA50
 * Callers:
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x18001AC10 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(this + 8);
  *this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
