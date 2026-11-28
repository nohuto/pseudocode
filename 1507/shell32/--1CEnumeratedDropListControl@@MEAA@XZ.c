/*
 * XREFs of ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x1802FBCD8
 * Callers:
 *     ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x1802FC040 (--_ECEnumeratedDropListControl@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CEnumeratedDropListControl::~CEnumeratedDropListControl(CEnumeratedDropListControl *this)
{
  __int64 v2; // rsi

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CEnumeratedDropListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CEnumeratedDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  v2 = *((_QWORD *)this + 46);
  *((_QWORD *)this + 46) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CDropListControlBase::~CDropListControlBase(this);
}
