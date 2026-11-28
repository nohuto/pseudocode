/*
 * XREFs of WPP_SF_sq_guid_Dq_guid_ @ 0x1C00496E0
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Dq_guid_(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -1LL;
  do
    ++v1;
  while ( aTxfadvancebase[v1] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids);
}
