/*
 * XREFs of ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E58D0
 * Callers:
 *     ?QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F30 (-QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F40 (-QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F50 (-QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F60 (-QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F70 (-QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174F80 (-QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(CToolBand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FC980, a2, a3);
}
