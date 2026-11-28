/*
 * XREFs of ?QueryInterface@CDetailsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002BCE0
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801706A0 (-QueryInterface@CDetailsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801706B0 (-QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801706C0 (-QueryInterface@CDetailsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDetailsContainer::QueryInterface(CDetailsContainer *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180613680, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
