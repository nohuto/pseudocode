/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183D00
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804862A0 (-QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804862B0 (-QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(CFSDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F1BB0, a2, a3);
}
