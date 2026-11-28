/*
 * XREFs of ?QueryInterface@CShellCmdFileIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180309110
 * Callers:
 *     ?QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B020 (-QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B030 (-QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellCmdFileIcon::QueryInterface(CShellCmdFileIcon *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062ECB0, a2, a3);
}
