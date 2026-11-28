/*
 * XREFs of ?QueryInterface@CACWordBreaker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CC8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACWordBreaker::QueryInterface(CACWordBreaker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180625E60, a2, a3);
}
