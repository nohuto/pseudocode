/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ
 * Callers:
 *     ??1CCalendarControl@@EEAA@XZ
 *     ??1CDropListControlBase@@MEAA@XZ
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ
 *     ??1CIconListControl@@EEAA@XZ
 *     ??1CMVPEditControl@@UEAA@XZ
 *     ??1CPathPropertyControl@@UEAA@XZ
 *     ??1CPinPropertyControl@@UEAA@XZ
 *     ??1CStaticPropertyControl@@EEAA@XZ
 *     ??1CTextPropertyControl@@EEAA@XZ
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z
 *     _CCalendarControl::CCalendarControl_::_1_::dtor$0
 *     _CStaticPropertyControl::CStaticPropertyControl_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CSHAccessibleBase@@UEAA@XZ
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  CSHAccessibleBase *v2; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  v2 = (CPropertyControlBase *)((char *)this + 16);
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 59) = 1;
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 40);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    DeleteObject(v3);
  }
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  *(_QWORD *)v2 = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
