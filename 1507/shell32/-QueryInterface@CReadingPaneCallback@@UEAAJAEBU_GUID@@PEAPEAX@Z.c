/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CFB0
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170250 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622290, a2, a3);
}
