/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F36B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSimpleUICommand::QueryInterface((CSimpleUICommand *)(a1 - 16), a2, a3);
}
