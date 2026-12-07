/*
 * XREFs of ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(CFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F8950, a2, a3);
}
