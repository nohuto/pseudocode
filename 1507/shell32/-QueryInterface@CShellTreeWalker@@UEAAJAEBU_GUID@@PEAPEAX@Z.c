/*
 * XREFs of ?QueryInterface@CShellTreeWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038BFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellTreeWalker::QueryInterface(CShellTreeWalker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18069A030, a2, a3);
}
