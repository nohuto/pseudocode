/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AE20
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18013AB40 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3100 (-QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804356E0 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435840 (-QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435850 (-QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435860 (-QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435870 (-QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435880 (-QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435890 (-QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x180436FA8 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180438D10 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180438EF0 (CDropListControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180439020 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180439090 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x180443100 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x180446820 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = QISearch(this, &stru_1805EDD60, a2, a3);
  if ( result < 0 )
    return QISearch((char *)this + 16, &stru_1805EDDD0, a2, a3);
  return result;
}
