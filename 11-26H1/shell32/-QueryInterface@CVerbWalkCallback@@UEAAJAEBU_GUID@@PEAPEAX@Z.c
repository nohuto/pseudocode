/*
 * XREFs of ?QueryInterface@CVerbWalkCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803048B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVerbWalkCallback::QueryInterface(CVerbWalkCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CVerbWalkCallback::QueryInterface'::`2'::qit, a2, a3);
}
