/*
 * XREFs of ?QueryInterface@CAccessible@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAccessible::QueryInterface(CAccessible *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627920, a2, a3);
}
