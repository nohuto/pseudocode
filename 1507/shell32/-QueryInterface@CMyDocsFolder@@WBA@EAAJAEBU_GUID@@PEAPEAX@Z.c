/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMyDocsFolder::QueryInterface((CMyDocsFolder *)(a1 - 16), a2, a3);
}
