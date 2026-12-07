/*
 * XREFs of ??1CDropListControlBase@@MEAA@XZ
 * Callers:
 *     ??1CEnumeratedDropListControl@@MEAA@XZ
 *     ??_GCDropListControlBase@@MEAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

void __fastcall CDropListControlBase::~CDropListControlBase(CDropListControlBase *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 84) = 1;
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 15) = 0LL;
  SafeDestroyWindow((HWND *)this + 41);
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    CloseThemeData(v2);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
