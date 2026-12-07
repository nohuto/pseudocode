/*
 * XREFs of KiIpiUpdateUserIsolationDomain
 * Callers:
 *     <none>
 * Callees:
 *     KiSetUserIsolationDomainThreadUnsafe
 */

void __fastcall KiIpiUpdateUserIsolationDomain(__int64 a1, __int64 a2, __int64 *a3)
{
  KiSetUserIsolationDomainThreadUnsafe(a2, *a3);
}
