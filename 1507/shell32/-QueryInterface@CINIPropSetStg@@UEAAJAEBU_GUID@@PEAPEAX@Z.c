/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030A0E0
 * Callers:
 *     ?QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B0A0 (-QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B0B0 (-QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B0C0 (-QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(CINIPropSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062ED50, a2, a3);
}
