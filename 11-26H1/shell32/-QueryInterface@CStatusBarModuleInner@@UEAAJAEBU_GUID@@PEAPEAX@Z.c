/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801658B0
 * Callers:
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB650 (-QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB670 (-QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB690 (-QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB6B0 (-QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB6D0 (-QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStatusBarModuleInner::QueryInterface(CStatusBarModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805F00D0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
