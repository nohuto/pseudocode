/*
 * XREFs of ?QueryInterface@CContactField@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CContactField::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CContactField::QueryInterface((CContactField *)(a1 - 40), a2, a3);
}
