/*
 * XREFs of ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyHook::QueryInterface(CCopyHook *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
}
