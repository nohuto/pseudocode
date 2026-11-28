/*
 * XREFs of ?QueryInterface@CMountedVolume@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040FA00
 * Callers:
 *     ?QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040FA20 (-QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMountedVolume::QueryInterface(CMountedVolume *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806235D0, a2, a3);
}
