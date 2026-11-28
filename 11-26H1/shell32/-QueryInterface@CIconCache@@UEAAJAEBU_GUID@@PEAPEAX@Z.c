/*
 * XREFs of ?QueryInterface@CIconCache@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIconCache::QueryInterface(CIconCache *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CIconCache::QueryInterface'::`2'::qit, a2, a3);
}
