/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18013ACA0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18013AB40 (CIconListControl_CreateInstance.c)
 *     ?Release@CIconListControl@@UEAAKXZ @ 0x18013AC90 (-Release@CIconListControl@@UEAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x180435950 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x180435960 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x180435970 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x180435980 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x180435990 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x1804359A0 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180437330 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180437390 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180438D10 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180438EF0 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180438FB0 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180439020 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180439090 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x180443100 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x180446820 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
