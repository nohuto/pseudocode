/*
 * XREFs of WPP_SF_q_SOCKADDR__SOCKADDR_d @ 0x1C0133B0C
 * Callers:
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q_SOCKADDR__SOCKADDR_d(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v6; // [rsp+C0h] [rbp+28h]
  __int64 v7; // [rsp+C8h] [rbp+30h]
  va_list va1; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af4985920fae3af3a782c05d9b80995_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           v6 + 8,
           2LL,
           *(_QWORD *)v6,
           *(unsigned __int16 *)(v6 + 8),
           v7 + 8,
           2LL,
           *(_QWORD *)v7,
           *(unsigned __int16 *)(v7 + 8),
           va1,
           4LL,
           0LL);
}
