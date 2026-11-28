/*
 * XREFs of InetInspectConnectRequest @ 0x1400A5DC0
 * Callers:
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        KSPIN_LOCK *SpinLock,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  unsigned int v12; // ebx
  _QWORD v13[2]; // [rsp+60h] [rbp-48h] BYREF

  result = AleInspectConnectRequest(SpinLock, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = result;
  if ( dword_14022C424 )
  {
    if ( (byte_14023682C & 8) != 0 )
    {
      v13[1] = 0LL;
      v13[0] = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)v13,
        a1,
        (__int64)SpinLock,
        15,
        (int)result >= 0,
        result);
      return v12;
    }
  }
  return result;
}
