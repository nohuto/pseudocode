/*
 * XREFs of ?QueryInterface@CQueryFocusParams@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F2640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CQueryFocusParams::QueryInterface(CQueryFocusParams *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FA6A0, a2, a3);
}
