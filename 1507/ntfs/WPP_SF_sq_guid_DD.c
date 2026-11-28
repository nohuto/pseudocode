/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C0042F40
 * Callers:
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -1LL;
  do
    ++v1;
  while ( aTxfstartrm[v1] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cbb87884047e32c9becb269dab5907a1_Traceguids);
}
