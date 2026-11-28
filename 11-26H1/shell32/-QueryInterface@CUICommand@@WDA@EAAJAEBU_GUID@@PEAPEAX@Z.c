/*
 * XREFs of ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F36E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 48), a2, a3);
}
