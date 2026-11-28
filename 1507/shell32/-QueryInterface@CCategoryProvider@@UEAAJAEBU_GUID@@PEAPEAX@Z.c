/*
 * XREFs of ?QueryInterface@CCategoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802231D0
 * Callers:
 *     ?QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166A30 (-QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryProvider::QueryInterface(CCategoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062D830, a2, a3);
}
