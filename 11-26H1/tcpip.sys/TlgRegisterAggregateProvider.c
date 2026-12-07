/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     DriverEntry
 *     IPSecInitAllModules
 *     WfpAleInitialize
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall TlgRegisterAggregateProvider(char *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
