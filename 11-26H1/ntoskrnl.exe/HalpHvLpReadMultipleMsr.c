/*
 * XREFs of HalpHvLpReadMultipleMsr
 * Callers:
 *     HalpHvLpReadMcaStatusMsr
 *     HalpMcStagingHypervisor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall HalpHvLpReadMultipleMsr(__int64 a1, unsigned int a2, __int64 a3, void *a4)
{
  if ( qword_140FBC2F8 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  if ( a2 )
  {
    memset_0(a4, 0, 8LL * a2);
  }
  return 3221225473LL;
}
