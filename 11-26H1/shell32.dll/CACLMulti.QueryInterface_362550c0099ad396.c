/*
 * XREFs of ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CACLMulti::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMulti::QueryInterface((CACLMulti *)(a1 - 32), a2, a3);
}
