/*
 * XREFs of ?QueryInterface@CHomeGroupUserImage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A72E0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168FE0 (-QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168FF0 (-QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169000 (-QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169010 (-QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserImage::QueryInterface(CHomeGroupUserImage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, a2, a3);
}
