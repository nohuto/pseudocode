/*
 * XREFs of ?Release@CSearchConnectorFolder@@UEAAKXZ @ 0x1800FC980
 * Callers:
 *     ?Release@CSearchConnectorFolder@@WCA@EAAKXZ @ 0x18016CE60 (-Release@CSearchConnectorFolder@@WCA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x18016CE70 (-Release@CControlPanelFolder@@WDA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x18016CE80 (-Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x18016CE90 (-Release@CControlPanelFolder@@WEA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x18016CEA0 (-Release@CControlPanelFolder@@WFA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFI@EAAKXZ @ 0x18016CEB0 (-Release@CControlPanelFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEI@EAAKXZ @ 0x18016D830 (-Release@CControlPanelFolder@@WEI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x18016D840 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WGI@EAAKXZ @ 0x18016D850 (-Release@CPublishedItemsFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x18016D860 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x18016D870 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x18016D880 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x18016D890 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x18016D8A0 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x18016D8B0 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x18016D8C0 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x18016D8D0 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180173710 (-Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800C4780 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSearchConnectorFolder::Release(CSearchConnectorFolder *this)
{
  __int64 (__fastcall *v1)(CAggregatedUnknown::CUnkInner *); // rdi

  v1 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(**((_QWORD **)this + 3) + 16LL);
  if ( v1 == CAggregatedUnknown::CUnkInner::Release )
    return CAggregatedUnknown::CUnkInner::Release(*((CAggregatedUnknown::CUnkInner **)this + 3));
  else
    return v1(*((CAggregatedUnknown::CUnkInner **)this + 3));
}
