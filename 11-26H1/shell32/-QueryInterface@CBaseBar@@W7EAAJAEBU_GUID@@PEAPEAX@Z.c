/*
 * XREFs of ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180576440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 8), a2, a3);
}
