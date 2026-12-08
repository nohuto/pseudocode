/*
 * XREFs of ??1CMVPToken@@AEAA@XZ
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMVPToken::~CMVPToken(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 2) = &CMVPToken::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CMVPToken::`vftable'{for `IValueProvider'};
  *((_QWORD *)this + 4) = &CMVPToken::`vftable'{for `IRicheditWindowlessAccessibility'};
  *((_QWORD *)this + 5) = &CMVPToken::`vftable'{for `IRawElementProviderFragment'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 13);
  MVPTOKENDATA::Destroy((LPVOID *)this + 7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
}
