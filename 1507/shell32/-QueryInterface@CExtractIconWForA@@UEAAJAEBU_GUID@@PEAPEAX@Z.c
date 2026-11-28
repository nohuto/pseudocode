/*
 * XREFs of ?QueryInterface@CExtractIconWForA@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180500E60
 * Callers:
 *     ?QueryInterface@CExtractIconWForA@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173F50 (-QueryInterface@CExtractIconWForA@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconWForA::QueryInterface(CExtractIconWForA *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806AD8B8, a2, a3);
}
