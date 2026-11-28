/*
 * XREFs of ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170880
 * Callers:
 *     ?QueryInterface@CInfoPaneInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A89E0 (-QueryInterface@CInfoPaneInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPaneInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A8A00 (-QueryInterface@CInfoPaneInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPaneInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A8A20 (-QueryInterface@CInfoPaneInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPaneInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A8A40 (-QueryInterface@CInfoPaneInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoPaneInner::QueryInterface(CInfoPaneInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805F0960, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
