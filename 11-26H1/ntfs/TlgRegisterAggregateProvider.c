/*
 * XREFs of TlgRegisterAggregateProvider @ 0x14011F72C
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1402E0174 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x14011F744 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
