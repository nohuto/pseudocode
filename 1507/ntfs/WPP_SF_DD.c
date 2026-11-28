/*
 * XREFs of WPP_SF_DD @ 0x1C0033760
 * Callers:
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_62039c22fb56f2bab9820b056d05e2f2_Traceguids);
}
