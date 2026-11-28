/*
 * XREFs of ?QueryInterface@CExtractIconWForA@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A9740
 * Callers:
 *     ?QueryInterface@CExtractIconWForA@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162390 (-QueryInterface@CExtractIconWForA@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconWForA::QueryInterface(CExtractIconWForA *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806B3940, a2, a3);
}
