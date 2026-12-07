/*
 * XREFs of ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CXElementModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CXElementModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180670020, riid, ppv);
  if ( result < 0 )
  {
    return CFrameModule::QueryInterface(this, riid, ppv);
  }
  return result;
}
