/*
 * XREFs of ?QueryInterface@CSelectionManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSelectionManager::QueryInterface(CSelectionManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180625240, a2, a3);
}
