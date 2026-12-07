/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ
 * Callers:
 *     ?Release@CIconListControl@@UEAAKXZ
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     CBooleanPropertyControl_CreateInstance
 *     CCalendarControl_CreateInstance
 *     CDropListControl_CreateInstance
 *     CHyperlinkPropertyControl_CreateInstance
 *     CIconListControl_CreateInstance
 *     CMultiLineTextControl_CreateInstance
 *     CSingleLineTextControl_CreateInstance
 *     CStaticPropertyControl_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
