/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180482E50
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172870 (-QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172880 (-QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172890 (-QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801728A0 (-QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801728B0 (-QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801728C0 (-QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a2, a3);
}
