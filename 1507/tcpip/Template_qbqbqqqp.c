/*
 * XREFs of Template_qbqbqqqp @ 0x1C0121460
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003E7F0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B14FC (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00B1980 (TcpAbortTcbComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00B2FB0 (TcpCloseLoopbackTcb.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00B3514 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCloseTcb @ 0x1C011CE14 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011D004 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C011ED78 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011F190 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqbqqqp(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-71h] BYREF
  int v13; // [rsp+48h] [rbp-59h]
  int v14; // [rsp+4Ch] [rbp-55h]
  int *v15; // [rsp+50h] [rbp-51h]
  __int64 v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+60h] [rbp-41h]
  int v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+6Ch] [rbp-35h]
  char *v20; // [rsp+70h] [rbp-31h]
  __int64 v21; // [rsp+78h] [rbp-29h]
  char *v22; // [rsp+80h] [rbp-21h]
  __int64 v23; // [rsp+88h] [rbp-19h]
  char *v24; // [rsp+90h] [rbp-11h]
  __int64 v25; // [rsp+98h] [rbp-9h]
  char *v26; // [rsp+A0h] [rbp-1h]
  __int64 v27; // [rsp+A8h] [rbp+7h]
  int v28; // [rsp+E8h] [rbp+47h] BYREF

  v28 = a4;
  UserData[0] = &v28;
  UserData[2] = a5;
  v15 = &a6;
  v17 = a7;
  v18 = a6;
  v20 = &a8;
  v22 = &a9;
  v24 = &a10;
  v26 = &a11;
  v13 = a4;
  UserData[1] = 4LL;
  v14 = 0;
  v16 = 4LL;
  v19 = 0;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
