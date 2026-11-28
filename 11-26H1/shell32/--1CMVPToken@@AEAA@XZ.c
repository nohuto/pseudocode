/*
 * XREFs of ??1CMVPToken@@AEAA@XZ @ 0x1804392E0
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18043B4E0 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180439AB4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 56));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
}
