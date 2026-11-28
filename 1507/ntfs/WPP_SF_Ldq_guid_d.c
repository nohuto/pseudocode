/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C0042B7C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cbb87884047e32c9becb269dab5907a1_Traceguids);
}
