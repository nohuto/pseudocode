/*
 * XREFs of ?QueryInterface@CComposeCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180268690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CComposeCallback::QueryInterface(CComposeCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062DEB0, a2, a3);
}
