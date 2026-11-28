/*
 * XREFs of InetInspectRaw @ 0x140004330
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400048D0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     WfpAleAuthorizeRAW @ 0x1400043E8 (WfpAleAuthorizeRAW.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  signed int v7; // eax
  unsigned int v8; // ebx
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v10[1] = 0LL;
    v10[0] = a1;
    ((void (__fastcall *)(__int64 *, void *, _QWORD *, __int64, __int64, int, bool, signed int))McTemplateK0ppqqq_EtwWriteTransfer)(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      v10,
      a1,
      a4,
      14,
      v7 >= 0,
      v7);
  }
  return v8;
}
