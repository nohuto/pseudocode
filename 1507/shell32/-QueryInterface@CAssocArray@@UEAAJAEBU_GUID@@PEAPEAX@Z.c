/*
 * XREFs of ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077A80
 * Callers:
 *     ?QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170C60 (-QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170C70 (-QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocArray::QueryInterface(CAssocArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocArray::QueryInterface'::`2'::qit, a2, a3);
}
