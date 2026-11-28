/*
 * XREFs of ?QueryInterface@CMVQueryEnumString@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803717F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVQueryEnumString::QueryInterface(CMVQueryEnumString *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062F5E0, a2, a3);
}
