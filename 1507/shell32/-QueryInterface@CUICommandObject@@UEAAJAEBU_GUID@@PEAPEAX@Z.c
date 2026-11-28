/*
 * XREFs of ?QueryInterface@CUICommandObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023A330
 * Callers:
 *     ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167000 (-QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167010 (-QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(CUICommandObject *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18068A5F0, a2, a3);
}
