/*
 * XREFs of ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EE4B0
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804586F0 (-QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180458700 (-QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180458710 (-QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelEntry::QueryInterface(CTravelEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F9F00, a2, a3);
}
