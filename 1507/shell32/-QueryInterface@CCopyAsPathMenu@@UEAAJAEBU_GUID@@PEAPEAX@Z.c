/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A47E0
 * Callers:
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172E10 (-QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172E20 (-QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172E30 (-QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyAsPathMenu::QueryInterface(CCopyAsPathMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
}
