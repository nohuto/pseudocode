/*
 * XREFs of ?QueryInterface@CConnectionPoint@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180235700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectionPoint::QueryInterface(CConnectionPoint *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F5080, a2, a3);
}
