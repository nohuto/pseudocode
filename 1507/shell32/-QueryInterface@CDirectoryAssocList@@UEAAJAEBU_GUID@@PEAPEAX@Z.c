/*
 * XREFs of ?QueryInterface@CDirectoryAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F760
 * Callers:
 *     ?QueryInterface@CDirectoryAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167AC0 (-QueryInterface@CDirectoryAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDirectoryAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167AD0 (-QueryInterface@CDirectoryAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDirectoryAssocList::QueryInterface(CDirectoryAssocList *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDirectoryAssocList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
