/*
 * XREFs of Template_qqqqqxxiq @ 0x1C01258B4
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     IppTimerReschedule @ 0x1C0057E74 (IppTimerReschedule.c)
 *     TcpTimerReschedule @ 0x1C0071EA4 (TcpTimerReschedule.c)
 *     TcpRestartTimer @ 0x1C012559C (TcpRestartTimer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqxxiq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _QWORD UserData[18]; // [rsp+30h] [rbp-89h] BYREF
  int v14; // [rsp+F8h] [rbp+3Fh] BYREF

  v14 = a4;
  UserData[0] = &v14;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 8LL;
  UserData[13] = 8LL;
  UserData[15] = 8LL;
  UserData[17] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_TIMER_DPC_RESCHEDULE,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
