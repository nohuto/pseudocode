/*
 * XREFs of ?QueryInterface@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteRunAppFilter::QueryInterface(CExecuteRunAppFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&guidService, a2, a3);
}
