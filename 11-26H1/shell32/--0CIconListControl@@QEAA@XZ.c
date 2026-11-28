/*
 * XREFs of ??0CIconListControl@@QEAA@XZ @ 0x18013ABC8
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18013AB40 (CIconListControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18013ACE0 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CIconListControl *__fastcall CIconListControl::CIconListControl(CIconListControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 14);
  *((_QWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *(_QWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CIconListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CIconListControl::`vftable';
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_BYTE *)this + 378) = 0;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_WORD *)this + 204) = 0;
  return this;
}
