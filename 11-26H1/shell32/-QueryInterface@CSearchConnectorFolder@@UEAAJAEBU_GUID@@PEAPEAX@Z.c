/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801926D0
 * Callers:
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E9760 (-QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E9770 (-QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E9780 (-QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E9790 (-QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E97A0 (-QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E97B0 (-QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E97C0 (-QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E97D0 (-QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E97E0 (-QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804290C0 (-QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804290D0 (-QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804290E0 (-QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471730 (-QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471740 (-QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471760 (-QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471780 (-QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804717A0 (-QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804717C0 (-QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::QueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
