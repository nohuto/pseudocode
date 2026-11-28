/*
 * XREFs of ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413E00
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170D90 (-QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170DA0 (-QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170DB0 (-QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170DC0 (-QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170DD0 (-QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170DE0 (-QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(CFSTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, a2, a3);
}
