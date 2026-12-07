/*
 * XREFs of ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CThumbnail::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CThumbnail::QueryInterface((CThumbnail *)(a1 - 16), a2, a3);
}
