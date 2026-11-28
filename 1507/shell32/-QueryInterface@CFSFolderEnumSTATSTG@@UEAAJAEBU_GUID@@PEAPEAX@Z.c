/*
 * XREFs of ?QueryInterface@CFSFolderEnumSTATSTG@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderEnumSTATSTG::QueryInterface(CFSFolderEnumSTATSTG *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A6A70, a2, a3);
}
