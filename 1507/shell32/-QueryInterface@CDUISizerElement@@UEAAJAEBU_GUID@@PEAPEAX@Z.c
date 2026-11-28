/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180098FD0
 * Callers:
 *     ?QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176090 (-QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801760A0 (-QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801760B0 (-QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180613680, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
