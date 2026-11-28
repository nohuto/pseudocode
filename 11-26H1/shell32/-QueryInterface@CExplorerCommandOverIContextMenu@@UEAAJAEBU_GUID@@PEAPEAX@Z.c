/*
 * XREFs of ?QueryInterface@CExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804125E0
 * Callers:
 *     ?QueryInterface@CExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180412650 (-QueryInterface@CExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOverIContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180412660 (-QueryInterface@CExplorerCommandOverIContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOverIContextMenu::QueryInterface(
        CExplorerCommandOverIContextMenu *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180623690, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
