/*
 * XREFs of ?QueryInterface@CFadeTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180561300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFadeTask::QueryInterface(CFadeTask *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627900, a2, a3);
}
