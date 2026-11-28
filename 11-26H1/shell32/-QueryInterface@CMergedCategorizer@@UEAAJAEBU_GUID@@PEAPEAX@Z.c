/*
 * XREFs of ?QueryInterface@CMergedCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180416060
 * Callers:
 *     ?QueryInterface@CMergedCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180416080 (-QueryInterface@CMergedCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedCategorizer::QueryInterface(CMergedCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806237F0, a2, a3);
}
