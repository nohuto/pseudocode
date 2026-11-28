/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC8E0
 * Callers:
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169550 (-QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CDD0 (-QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CDE0 (-QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CDF0 (-QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE00 (-QueryInterface@CPublishedItemsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE10 (-QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE20 (-QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D750 (-QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D760 (-QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D770 (-QueryInterface@CPublishedItemsFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D780 (-QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D790 (-QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7A0 (-QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7B0 (-QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7C0 (-QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7D0 (-QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7E0 (-QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D7F0 (-QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C4840 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSearchConnectorFolder::QueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 (__fastcall *v3)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rdi

  v3 = (__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))***((_QWORD ***)this + 3);
  if ( v3 == CAggregatedUnknown::CUnkInner::QueryInterface )
    return CAggregatedUnknown::CUnkInner::QueryInterface(*((CAggregatedUnknown::CUnkInner **)this + 3), a2, a3);
  else
    return v3(*((CAggregatedUnknown::CUnkInner **)this + 3), a2, a3);
}
