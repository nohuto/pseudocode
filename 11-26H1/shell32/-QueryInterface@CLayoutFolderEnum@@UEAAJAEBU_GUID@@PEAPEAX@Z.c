/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044DC20
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044DC40 (-QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolderEnum::QueryInterface(CLayoutFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624350, a2, a3);
}
