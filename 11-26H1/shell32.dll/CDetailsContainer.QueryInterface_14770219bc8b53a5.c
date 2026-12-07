/*
 * XREFs of ?QueryInterface@CDetailsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CDetailsContainer::QueryInterface(CDetailsContainer *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805F0C30, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
