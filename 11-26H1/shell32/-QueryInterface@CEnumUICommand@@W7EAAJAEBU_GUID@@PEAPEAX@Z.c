/*
 * XREFs of ?QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F36A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEnumUICommand::QueryInterface((CEnumUICommand *)(a1 - 8), a2, a3);
}
