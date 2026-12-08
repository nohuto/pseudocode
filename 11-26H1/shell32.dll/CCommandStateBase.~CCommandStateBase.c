/*
 * XREFs of ??1CCommandStateBase@@MEAA@XZ
 * Callers:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 6);
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
