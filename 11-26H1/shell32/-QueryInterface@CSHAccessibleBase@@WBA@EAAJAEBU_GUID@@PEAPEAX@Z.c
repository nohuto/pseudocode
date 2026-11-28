/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSHAccessibleBase::QueryInterface((CSHAccessibleBase *)(a1 - 16), a2, a3);
}
