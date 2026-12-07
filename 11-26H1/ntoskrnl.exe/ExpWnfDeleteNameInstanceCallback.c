/*
 * XREFs of ExpWnfDeleteNameInstanceCallback
 * Callers:
 *     ExpWnfFreeScopeInstance
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExpWnfDeleteNameInstance
 */

__int64 __fastcall ExpWnfDeleteNameInstanceCallback(__int64 a1, __int64 a2)
{
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 - 8));
  return ExpWnfDeleteNameInstance(a2, a1 - 16, 0);
}
