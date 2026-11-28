/*
 * XREFs of ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ABD70
 * Callers:
 *     ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ABDD0 (-QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ABDF0 (-QueryInterface@CXElementModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ABE10 (-QueryInterface@CXElementModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152180 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180670020, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
