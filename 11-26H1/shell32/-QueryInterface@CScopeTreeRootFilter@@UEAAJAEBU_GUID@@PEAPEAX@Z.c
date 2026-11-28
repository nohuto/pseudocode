/*
 * XREFs of ?QueryInterface@CScopeTreeRootFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180450300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeTreeRootFilter::QueryInterface(CScopeTreeRootFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806243F0, a2, a3);
}
