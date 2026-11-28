/*
 * XREFs of ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180576470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 32), a2, a3);
}
