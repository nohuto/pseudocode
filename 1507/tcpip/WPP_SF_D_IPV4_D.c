/*
 * XREFs of WPP_SF_D_IPV4_D @ 0x1C0160FA8
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C0081890 (Ipv4pAddressInterface.c)
 *     IpFlcAddGroupComplete @ 0x1C0082530 (IpFlcAddGroupComplete.c)
 *     IppJoinGroupAtFl @ 0x1C0084D00 (IppJoinGroupAtFl.c)
 *     Ipv4pInitializeSubInterface @ 0x1C00A19B0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00A1AEC (Ipv4pUpdateDefaultGateway.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_D_IPV4_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, ...)
{
  int v6; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v6,
           4LL,
           a5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
