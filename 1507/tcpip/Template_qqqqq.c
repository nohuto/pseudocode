/*
 * XREFs of Template_qqqqq @ 0x1C01253C4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00990E0 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00991BC (TcpTryToIncreaseBacklogTcbSend.c)
 *     OlmProcessRscStateChange @ 0x1C00B0F44 (OlmProcessRscStateChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+B8h] [rbp+5Fh] BYREF

  v10 = a4;
  UserData[0] = &v10;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
