/*
 * XREFs of ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180416120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 32), a2, a3);
}
