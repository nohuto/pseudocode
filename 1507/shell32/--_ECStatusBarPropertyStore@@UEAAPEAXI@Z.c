/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x1800216C0
 * Callers:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18001FCF0 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 48);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 32);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((char *)this + 24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 16);
  *(_QWORD *)this = &CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
