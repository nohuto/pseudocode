/*
 * XREFs of WPP_SF_xxxxx @ 0x1C00338A8
 * Callers:
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_62039c22fb56f2bab9820b056d05e2f2_Traceguids);
}
