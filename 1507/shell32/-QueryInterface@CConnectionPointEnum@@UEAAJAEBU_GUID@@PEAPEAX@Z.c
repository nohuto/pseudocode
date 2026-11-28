/*
 * XREFs of ?QueryInterface@CConnectionPointEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050DB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectionPointEnum::QueryInterface(CConnectionPointEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806AE6E0, a2, a3);
}
