/*
 * XREFs of ?QueryInterface@CAutoPlayParams@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayParams::QueryInterface(CAutoPlayParams *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180621220, a2, a3);
}
