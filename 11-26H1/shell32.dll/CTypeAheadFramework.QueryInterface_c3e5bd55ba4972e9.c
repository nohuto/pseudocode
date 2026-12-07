/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627050, a2, a3);
}
