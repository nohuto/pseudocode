/*
 * XREFs of ?QueryInterface@CDrawProgressBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EE4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDrawProgressBar::QueryInterface(CDrawProgressBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F9F50, a2, a3);
}
