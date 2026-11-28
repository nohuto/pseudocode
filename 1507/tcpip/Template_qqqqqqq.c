/*
 * XREFs of Template_qqqqqqq @ 0x1C012B9B0
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C0040EC4 (TcpWsdProcessConnectionTeardown.c)
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     TcpWsdAnalyzeCacheEntry @ 0x1C012A8C8 (TcpWsdAnalyzeCacheEntry.c)
 *     TcpWsdInitializeCacheEntry @ 0x1C012AFC0 (TcpWsdInitializeCacheEntry.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012B1D4 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 *     TcpWsdSetAllParameters @ 0x1C012B478 (TcpWsdSetAllParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  _QWORD UserData[14]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+D8h] [rbp+4Fh] BYREF

  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
