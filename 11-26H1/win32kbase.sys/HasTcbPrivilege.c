/*
 * XREFs of HasTcbPrivilege
 * Callers:
 *     <none>
 * Callees:
 *     HasPrivilege
 */

bool __fastcall HasTcbPrivilege(__int64 a1, __int64 a2)
{
  return HasPrivilege(7LL, a2);
}
