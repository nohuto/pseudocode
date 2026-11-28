/*
 * XREFs of Template_qpqbqbqqq @ 0x1C011C388
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00934A4 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qpqbqbqqq(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12)
{
  int v13; // [rsp+30h] [rbp-99h] BYREF
  _QWORD UserData[7]; // [rsp+40h] [rbp-89h] BYREF
  int v15; // [rsp+78h] [rbp-51h]
  int v16; // [rsp+7Ch] [rbp-4Dh]
  int *v17; // [rsp+80h] [rbp-49h]
  __int64 v18; // [rsp+88h] [rbp-41h]
  __int64 v19; // [rsp+90h] [rbp-39h]
  int v20; // [rsp+98h] [rbp-31h]
  int v21; // [rsp+9Ch] [rbp-2Dh]
  int *v22; // [rsp+A0h] [rbp-29h]
  __int64 v23; // [rsp+A8h] [rbp-21h]
  char *v24; // [rsp+B0h] [rbp-19h]
  __int64 v25; // [rsp+B8h] [rbp-11h]
  char *v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h]
  int v28; // [rsp+108h] [rbp+3Fh] BYREF

  v28 = a4;
  UserData[0] = &v28;
  v16 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v15 = a6;
  v17 = &a8;
  v19 = a9;
  v20 = a8;
  v22 = &v13;
  v24 = &a11;
  v26 = &a12;
  v21 = 0;
  v13 = -1073741634;
  UserData[1] = 4LL;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  v18 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCPIP_AOAC_FAILFAST, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
