/*
 * XREFs of ?QueryInterface@CItemEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003C710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemEventSink::QueryInterface(CItemEventSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CItemEventSink::QueryInterface'::`2'::qit, a2, a3);
}
