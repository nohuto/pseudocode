/*
 * XREFs of TlgRegisterAggregateProvider @ 0x140263E20
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x140263E38 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
