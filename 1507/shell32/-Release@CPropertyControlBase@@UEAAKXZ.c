/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180009FC0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180009F40 (CIconListControl_CreateInstance.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x18016AC60 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x18016AC70 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x18016AC80 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x18016AC90 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x18016ACA0 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x18016ACB0 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@UEAAKXZ @ 0x1802FCB80 (-Release@CMVPEditControl@@UEAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FEC70 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FECD0 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180300B60 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180300D20 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180300DA0 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180300E20 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180300EA0 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x1803798D0 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x18038BF20 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
