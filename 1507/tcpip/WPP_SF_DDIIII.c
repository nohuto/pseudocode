/*
 * XREFs of WPP_SF_DDIIII @ 0x1C012A5BC
 * Callers:
 *     TcpMppEvaluateFootprint @ 0x1C0128FD8 (TcpMppEvaluateFootprint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_86121dbd0a381af5817100e22d61bc8a_Traceguids);
}
