/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803046A0
 * Callers:
 *     ?QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304710 (-QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304720 (-QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::QueryInterface(CRemoveMediaServerCommand *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18061FFB0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
