/*
 * XREFs of ?QueryInterface@CFileAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileAssocList::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFileAssocList::QueryInterface((CFileAssocList *)(a1 - 16), a2, a3);
}
