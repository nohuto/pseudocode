/*
 * XREFs of ?QueryInterface@CDecodeStream@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180456150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDecodeStream::QueryInterface(CDecodeStream *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806244D0, a2, a3);
}
