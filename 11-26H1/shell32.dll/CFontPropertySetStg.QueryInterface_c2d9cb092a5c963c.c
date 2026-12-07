/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertySetStg::QueryInterface(CFontPropertySetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F8880, a2, a3);
}
