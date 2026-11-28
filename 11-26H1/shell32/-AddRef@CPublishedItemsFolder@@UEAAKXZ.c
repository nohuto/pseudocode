/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x18016CDB0
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1803E7900 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1803E7910 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x1803E7920 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x1803E7930 (-AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x1803E7940 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x1803E7950 (-AddRef@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x1803E7960 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CResultsFolder@@WFI@EAAKXZ @ 0x1803E7970 (-AddRef@CResultsFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x1803E7980 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180427EB0 (-AddRef@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180427EC0 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180427ED0 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x18046FAE0 (-AddRef@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x18046FAF0 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x18046FB10 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x18046FB30 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x18046FB50 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x18046FB70 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
