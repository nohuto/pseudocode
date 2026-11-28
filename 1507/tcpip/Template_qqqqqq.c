/*
 * XREFs of Template_qqqqqq @ 0x1C01215BC
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C009F5F8 (TcpTcbReassemblyCheckQuota.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126138 (TcpCheckSynRcvdLimit.c)
 *     TcpMppStartEpisode @ 0x1C0129678 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0129834 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0129B70 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C0129D74 (TcpMppStopEpoch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD UserData[12]; // [rsp+30h] [rbp-41h] BYREF
  int v11; // [rsp+C8h] [rbp+57h] BYREF

  v11 = a4;
  UserData[0] = &v11;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
