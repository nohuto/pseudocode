/*
 * XREFs of ?QueryInterface@CHWShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030CEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHWShellExecute::QueryInterface(CHWShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062EE20, a2, a3);
}
