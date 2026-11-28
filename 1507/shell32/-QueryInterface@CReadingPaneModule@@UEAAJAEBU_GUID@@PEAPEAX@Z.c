/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FC30
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170260 (-QueryInterface@CReadingPaneModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170270 (-QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170280 (-QueryInterface@CReadingPaneModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170290 (-QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE3D0 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CReadingPaneModule::QueryInterface(CReadingPaneModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180612A80, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
