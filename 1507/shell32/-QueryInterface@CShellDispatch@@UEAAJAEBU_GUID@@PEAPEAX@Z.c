/*
 * XREFs of ?QueryInterface@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801304D0
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174250 (-QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174260 (-QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174270 (-QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(CShellDispatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FD410, a2, a3);
}
