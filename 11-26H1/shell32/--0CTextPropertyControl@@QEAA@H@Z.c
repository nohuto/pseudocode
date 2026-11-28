/*
 * XREFs of ??0CTextPropertyControl@@QEAA@H@Z @ 0x1804347A0
 * Callers:
 *     CMultiLineTextControl_CreateInstance @ 0x180439020 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180439090 (CSingleLineTextControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18013ACE0 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::CTextPropertyControl(CTextPropertyControl *this, int a2)
{
  CTextPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this);
  *((_DWORD *)this + 89) = a2;
  *((_QWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 90) = a2;
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  result = this;
  *((_DWORD *)this + 91) = a2;
  *(_QWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  return result;
}
