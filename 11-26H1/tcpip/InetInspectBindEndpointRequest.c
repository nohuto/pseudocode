/*
 * XREFs of InetInspectBindEndpointRequest @ 0x140062750
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x140004820 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        KSPIN_LOCK *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF

  result = AleInspectBindRequest(a4, a6, a7);
  v10 = result;
  if ( dword_14022C424 )
  {
    if ( (byte_14023682C & 8) != 0 )
    {
      v11[1] = 0LL;
      v11[0] = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)v11,
        a1,
        (__int64)a4,
        20,
        (int)result >= 0,
        result);
      return v10;
    }
  }
  return result;
}
