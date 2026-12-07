/*
 * XREFs of ?QueryInterface@CCDBurnTaskInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnTaskInfo::QueryInterface(CCDBurnTaskInfo *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCDBurnTaskInfo::QueryInterface'::`2'::qit, a2, a3);
}
