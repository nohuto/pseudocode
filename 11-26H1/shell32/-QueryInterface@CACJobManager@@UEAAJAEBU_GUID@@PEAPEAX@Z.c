/*
 * XREFs of ?QueryInterface@CACJobManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CC8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACJobManager::QueryInterface(CACJobManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18067BDB8, a2, a3);
}
