/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D0D40
 * Callers:
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3D50 (-QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3D60 (-QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3D70 (-QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyAsPathMenu::QueryInterface(CCopyAsPathMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
}
