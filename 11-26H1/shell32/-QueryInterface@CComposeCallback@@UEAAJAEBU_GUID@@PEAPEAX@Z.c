/*
 * XREFs of ?QueryInterface@CComposeCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B8FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CComposeCallback::QueryInterface(CComposeCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806289C8, a2, a3);
}
