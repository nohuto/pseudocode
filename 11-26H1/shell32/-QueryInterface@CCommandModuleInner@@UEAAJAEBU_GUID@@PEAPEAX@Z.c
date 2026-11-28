/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160870
 * Callers:
 *     ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A14D0 (-QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A14F0 (-QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1510 (-QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1530 (-QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandModuleInner::QueryInterface(CCommandModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EFBC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
