/*
 * XREFs of ?QueryInterface@CWordMatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWordMatch::QueryInterface(CWordMatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1803117A0, a2, a3);
}
