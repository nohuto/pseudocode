/*
 * XREFs of ?QueryInterface@CFlyoutMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFlyoutMenuCallback::QueryInterface(CFlyoutMenuCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180627970, a2, a3);
}
