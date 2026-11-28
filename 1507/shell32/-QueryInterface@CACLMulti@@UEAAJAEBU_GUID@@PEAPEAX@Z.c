/*
 * XREFs of ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104000
 * Callers:
 *     ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169480 (-QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169490 (-QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801694A0 (-QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801694B0 (-QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(CACLMulti *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180618340, a2, a3);
}
