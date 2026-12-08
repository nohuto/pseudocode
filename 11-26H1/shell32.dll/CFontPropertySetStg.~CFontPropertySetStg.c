/*
 * XREFs of ??1CFontPropertySetStg@@AEAA@XZ
 * Callers:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFontPropertySetStg::~CFontPropertySetStg(CFontPropertySetStg *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
}
