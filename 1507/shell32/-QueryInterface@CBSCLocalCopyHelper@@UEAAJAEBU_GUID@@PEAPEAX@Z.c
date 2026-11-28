/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043F1D0
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171840 (-QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A6800, a2, a3);
}
