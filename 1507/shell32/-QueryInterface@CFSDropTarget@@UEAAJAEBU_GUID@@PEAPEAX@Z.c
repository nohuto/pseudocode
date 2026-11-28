/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001D130
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171260 (-QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(CFSDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180607990, a2, a3);
}
