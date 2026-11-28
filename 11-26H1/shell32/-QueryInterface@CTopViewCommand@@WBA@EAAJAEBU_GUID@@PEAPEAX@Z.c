/*
 * XREFs of ?QueryInterface@CTopViewCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180367030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTopViewCommand::QueryInterface((CTopViewCommand *)(a1 - 16), a2, a3);
}
