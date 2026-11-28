/*
 * XREFs of ??0CEnumeratedDropListControl@@QEAA@XZ @ 0x1802FBA58
 * Callers:
 *     CDropListControl_CreateInstance @ 0x180300D20 (CDropListControl_CreateInstance.c)
 * Callees:
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x1802FB9D0 (--0CDropListControlBase@@QEAA@XZ.c)
 */

CEnumeratedDropListControl *__fastcall CEnumeratedDropListControl::CEnumeratedDropListControl(
        CEnumeratedDropListControl *this)
{
  CDropListControlBase::CDropListControlBase(this);
  *(_QWORD *)this = &CEnumeratedDropListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CEnumeratedDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  return this;
}
