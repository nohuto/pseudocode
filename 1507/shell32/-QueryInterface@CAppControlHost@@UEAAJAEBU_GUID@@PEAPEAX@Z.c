/*
 * XREFs of ?QueryInterface@CAppControlHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180110010
 * Callers:
 *     ?QueryInterface@CAppControlHost@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801703B0 (-QueryInterface@CAppControlHost@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppControlHost::QueryInterface(CAppControlHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAppControlHost::QueryInterface'::`2'::qit, a2, a3);
}
