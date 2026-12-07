/*
 * XREFs of ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTravelEntry::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTravelEntry::QueryInterface((CTravelEntry *)(a1 - 16), a2, a3);
}
