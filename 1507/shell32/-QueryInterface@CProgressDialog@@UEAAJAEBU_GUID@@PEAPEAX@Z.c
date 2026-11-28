/*
 * XREFs of ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000C330
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B510 (-QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B520 (-QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B530 (-QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B540 (-QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B550 (-QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B560 (-QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B570 (-QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialog::QueryInterface(CProgressDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180603600, a2, a3);
}
