/*
 * XREFs of ?QueryInterface@CEnumEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804586D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumEntry::QueryInterface(CEnumEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806244F0, a2, a3);
}
