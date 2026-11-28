/*
 * XREFs of ?QueryInterface@CSubQueryRootFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180381880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSubQueryRootFilter::QueryInterface(CSubQueryRootFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062F800, a2, a3);
}
