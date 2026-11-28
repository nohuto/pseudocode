/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x1801E6EE0
 * Callers:
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x18016AE60 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x18016AE70 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x18016AE80 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x18016AE90 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x18016C340 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x18016C9A0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x18016C9B0 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x18016C9C0 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x18016C9D0 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x18016C9E0 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x18016C9F0 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHA@EAAKXZ @ 0x18016CA00 (-Release@CNetFolder@@WHA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WIA@EAAKXZ @ 0x18016CA10 (-Release@CNetFolder@@WIA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
