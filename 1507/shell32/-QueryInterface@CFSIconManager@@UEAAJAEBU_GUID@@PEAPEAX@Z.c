/*
 * XREFs of ?QueryInterface@CFSIconManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F8A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSIconManager::QueryInterface(CFSIconManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A3E10, a2, a3);
}
