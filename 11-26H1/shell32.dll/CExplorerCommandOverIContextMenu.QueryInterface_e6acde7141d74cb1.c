/*
 * XREFs of ?QueryInterface@CExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerCommandOverIContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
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
  {
    return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
