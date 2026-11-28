/*
 * XREFs of ?QueryInterface@ViewControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD510
 * Callers:
 *     ?QueryInterface@ViewControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E4B0 (-QueryInterface@ViewControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E4C0 (-QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E4D0 (-QueryInterface@ViewControl@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ViewControl::QueryInterface(ViewControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180613490, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
