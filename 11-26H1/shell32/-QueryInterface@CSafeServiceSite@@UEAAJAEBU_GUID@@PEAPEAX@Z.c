/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801963B0
 * Callers:
 *     ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0F00 (-QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0F10 (-QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F27E0, a2, a3);
}
