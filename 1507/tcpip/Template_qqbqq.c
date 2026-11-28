/*
 * XREFs of Template_qqbqq @ 0x1C0160C90
 * Callers:
 *     IppTraceWolAddress @ 0x1C01609E8 (IppTraceWolAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbqq(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, char a7, char a8)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+58h] [rbp-1h]
  int v11; // [rsp+5Ch] [rbp+3h]
  char *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  char *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+B8h] [rbp+5Fh] BYREF

  v16 = a4;
  UserData[0] = &v16;
  UserData[1] = 4LL;
  v11 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v10 = a5;
  v12 = &a7;
  v14 = &a8;
  UserData[3] = 4LL;
  v13 = 4LL;
  v15 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_ADDRESS_WOL_STATE_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
