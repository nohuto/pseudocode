/*
 * XREFs of ?QueryInterface@CMergedFldrEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedFldrEnum::QueryInterface(CMergedFldrEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806237D0, a2, a3);
}
