/*
 * XREFs of ?QueryInterface@CDefBackgroundMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180219290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefBackgroundMenuCB::QueryInterface(CDefBackgroundMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CContextMenuCBImpl::QueryInterface'::`2'::qit, a2, a3);
}
