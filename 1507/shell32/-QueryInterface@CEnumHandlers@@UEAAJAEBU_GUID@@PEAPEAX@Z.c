/*
 * XREFs of ?QueryInterface@CEnumHandlers@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802572A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumHandlers::QueryInterface(CEnumHandlers *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18068BE90, a2, a3);
}
