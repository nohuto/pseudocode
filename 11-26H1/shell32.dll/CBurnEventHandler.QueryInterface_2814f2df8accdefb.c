/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18061EA00, a2, a3);
}
