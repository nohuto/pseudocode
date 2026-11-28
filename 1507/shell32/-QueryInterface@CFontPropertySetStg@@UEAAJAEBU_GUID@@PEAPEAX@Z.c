/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801151B0
 * Callers:
 *     ?QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C430 (-QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C440 (-QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertySetStg::QueryInterface(CFontPropertySetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180620F90, a2, a3);
}
