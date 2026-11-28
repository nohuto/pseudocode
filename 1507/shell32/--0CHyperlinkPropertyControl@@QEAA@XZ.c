/*
 * XREFs of ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x1802FBAC4
 * Callers:
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180300DA0 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18000A13C (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::CHyperlinkPropertyControl(
        CHyperlinkPropertyControl *this)
{
  CHyperlinkPropertyControl *v1; // rcx
  CHyperlinkPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this, 0, 14);
  *((_QWORD *)v1 + 43) = 0LL;
  *((_QWORD *)v1 + 46) = 0LL;
  *((_QWORD *)v1 + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)v1 + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)v1 + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)v1 + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)v1 + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)v1 + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)v1 + 41) = &CHyperlinkPropertyControl::`vftable';
  result = v1;
  *(_QWORD *)v1 = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  return result;
}
