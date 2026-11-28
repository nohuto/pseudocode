/*
 * XREFs of ?QueryInterface@CFillIDLTreeWalkCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180325F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFillIDLTreeWalkCB::QueryInterface(CFillIDLTreeWalkCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180620440, a2, a3);
}
