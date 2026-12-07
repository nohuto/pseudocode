/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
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
    {
      return QISearch((char *)this + 16, &stru_1805EDDD0, riid, ppv);
    }
  }
  return result;
}
