/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B6F0
 * Callers:
 *     ?QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B710 (-QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B720 (-QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLocalCopyHelper::QueryInterface(CLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806238A0, a2, a3);
}
