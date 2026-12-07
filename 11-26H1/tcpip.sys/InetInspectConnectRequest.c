/*
 * XREFs of InetInspectConnectRequest
 * Callers:
 *     UdpConnectRedirectObsolete
 * Callees:
 *     __security_check_cookie
 *     AleInspectConnectRequest
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall InetInspectConnectRequest(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *SpinLock,
        void *a6,
        _WORD *a7,
        __int64 a8,
        _QWORD *a9,
        _BYTE *a10)
{
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // [rsp+28h] [rbp-80h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int64 v15; // [rsp+38h] [rbp-70h]
  unsigned __int128 v16; // [rsp+60h] [rbp-48h] BYREF

  result = AleInspectConnectRequest(SpinLock, 0LL, 0LL, a2, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = result;
  if ( dword_14022C424 )
  {
    if ( (unk_14023682C & 8) != 0 )
    {
      LODWORD(v15) = result;
      LODWORD(v14) = (int)result >= 0;
      LODWORD(v13) = 15;
      v16 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v16,
        a1,
        SpinLock,
        v13,
        v14,
        v15);
      return v12;
    }
  }
  return result;
}
