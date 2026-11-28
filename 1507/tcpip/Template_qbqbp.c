/*
 * XREFs of Template_qbqbp @ 0x1C01213BC
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011D484 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpReleaseDelayedConnection @ 0x1C011ED78 (TcpReleaseDelayedConnection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqbp(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+48h] [rbp-11h]
  int v11; // [rsp+4Ch] [rbp-Dh]
  int *v12; // [rsp+50h] [rbp-9h]
  __int64 v13; // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  char *v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+B8h] [rbp+5Fh] BYREF

  v19 = a4;
  UserData[0] = &v19;
  UserData[2] = a5;
  v12 = &a6;
  v14 = a7;
  v15 = a6;
  v17 = &a8;
  v10 = a4;
  UserData[1] = 4LL;
  v11 = 0;
  v13 = 4LL;
  v16 = 0;
  v18 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
