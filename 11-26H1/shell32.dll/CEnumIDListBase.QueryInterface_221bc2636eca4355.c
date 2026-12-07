/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEnumIDListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CEnumIDListBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEnumIDListBase::QueryInterface((CEnumIDListBase *)(a1 - 16), a2, a3);
}
