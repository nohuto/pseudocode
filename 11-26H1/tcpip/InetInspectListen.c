/*
 * XREFs of InetInspectListen @ 0x14002496C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpAleAuthorizeListen @ 0x140024A34 (WfpAleAuthorizeListen.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectListen(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int16 a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = WfpAleAuthorizeListen(a4, a5, a6, a4, a3);
  v9 = v8;
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v11[1] = 0LL;
    v11[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v11, a1, a4, 10, v8 >= 0, v8);
  }
  return v9;
}
