/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180244720
 * Callers:
 *     ?QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441440 (-QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441450 (-QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(CSHAccessibleBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805EDDD0, a2, a3);
}
