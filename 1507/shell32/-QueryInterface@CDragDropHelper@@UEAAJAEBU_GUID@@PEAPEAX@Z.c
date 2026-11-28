/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283E0
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166D30 (-QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166D40 (-QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(CDragDropHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624240, a2, a3);
}
