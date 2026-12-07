/*
 * XREFs of ?QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMountedVolume@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMountedVolume::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMountedVolume::QueryInterface((CMountedVolume *)(a1 - 8), a2, a3);
}
