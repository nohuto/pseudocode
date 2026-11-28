/*
 * XREFs of Template_qqbbq @ 0x1C015F524
 * Callers:
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbbq(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, __int64 a7, char a8)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+58h] [rbp-1h]
  int v11; // [rsp+5Ch] [rbp+3h]
  __int64 v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  char *v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+B8h] [rbp+5Fh] BYREF

  v17 = a4;
  UserData[0] = &v17;
  UserData[2] = &a5;
  UserData[4] = a6;
  v12 = a7;
  v15 = &a8;
  v10 = a5;
  v11 = 0;
  v13 = a5;
  v14 = 0;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  v16 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_NEIGHBOR_DISCOVERY,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
