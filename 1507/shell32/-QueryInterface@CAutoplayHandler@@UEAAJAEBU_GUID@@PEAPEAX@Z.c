/*
 * XREFs of ?QueryInterface@CAutoplayHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D7550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandler::QueryInterface(CAutoplayHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062EAF0, a2, a3);
}
