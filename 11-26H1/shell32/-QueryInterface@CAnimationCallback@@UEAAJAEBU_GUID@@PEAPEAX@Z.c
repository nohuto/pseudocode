/*
 * XREFs of ?QueryInterface@CAnimationCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F2680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAnimationCallback::QueryInterface(CAnimationCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FA6E0, a2, a3);
}
