/*
 * XREFs of ?QueryInterface@CFadeTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFadeTask::QueryInterface(CFadeTask *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180617110, a2, a3);
}
