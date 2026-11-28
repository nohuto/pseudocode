/*
 * XREFs of ?QueryInterface@CDefBackgroundMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefBackgroundMenuCB::QueryInterface(CDefBackgroundMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18061EBA0, a2, a3);
}
