/*
 * XREFs of ?QueryInterface@CWordMatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180519B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWordMatch::QueryInterface(CWordMatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806AF590, a2, a3);
}
