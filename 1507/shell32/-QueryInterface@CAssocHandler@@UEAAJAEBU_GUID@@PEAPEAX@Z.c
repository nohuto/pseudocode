/*
 * XREFs of ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257260
 * Callers:
 *     ?QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801678D0 (-QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801678E0 (-QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801678F0 (-QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167900 (-QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167910 (-QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167920 (-QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167930 (-QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(CAssocHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18068BED0, a2, a3);
}
