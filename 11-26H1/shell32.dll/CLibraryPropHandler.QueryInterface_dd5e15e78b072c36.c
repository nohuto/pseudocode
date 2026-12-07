/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CLibraryPropHandler_CreateInstance
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180626EC0, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &stru_180626E60, riid, ppv);
  }
  return result;
}
