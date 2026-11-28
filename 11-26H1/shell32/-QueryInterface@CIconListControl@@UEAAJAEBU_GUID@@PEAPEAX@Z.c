/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CE00
 * Callers:
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804357C0 (-QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804357D0 (-QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804357F0 (-QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435800 (-QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435810 (-QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435820 (-QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435830 (-QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CIconListControl::QueryInterface(CIconListControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EDD40, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_1805EDD60, riid, ppv);
    if ( result < 0 )
      return QISearch((char *)this + 16, &stru_1805EDDD0, riid, ppv);
  }
  return result;
}
