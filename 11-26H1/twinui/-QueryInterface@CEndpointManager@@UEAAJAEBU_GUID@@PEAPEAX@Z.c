/*
 * XREFs of ?QueryInterface@CEndpointManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180377150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointManager::QueryInterface(CEndpointManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18040BCA0, a2, a3);
}
