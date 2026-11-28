/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180192660
 * Callers:
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A7140 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A7160 (-QueryInterface@CControlPanelNavModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A7180 (-QueryInterface@CControlPanelNavModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelNavModuleInner::QueryInterface(CControlPanelNavModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805F1F18, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
