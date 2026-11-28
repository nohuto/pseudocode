/*
 * XREFs of ?QueryInterface@CTileTemplateFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileTemplateFactory::QueryInterface(CTileTemplateFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FE0E0, a2, a3);
}
