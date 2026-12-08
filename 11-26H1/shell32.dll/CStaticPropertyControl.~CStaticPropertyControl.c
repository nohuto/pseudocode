/*
 * XREFs of ??1CStaticPropertyControl@@EEAA@XZ
 * Callers:
 *     ??_ECStaticPropertyControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStaticPropertyControl::~CStaticPropertyControl(CStaticPropertyControl *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 41);
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 42);
  CPropertyControlBase::~CPropertyControlBase(this);
}
