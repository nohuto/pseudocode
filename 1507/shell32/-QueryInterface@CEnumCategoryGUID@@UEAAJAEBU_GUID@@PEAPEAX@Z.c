/*
 * XREFs of ?QueryInterface@CEnumCategoryGUID@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802902C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumCategoryGUID::QueryInterface(CEnumCategoryGUID *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18068F058, a2, a3);
}
