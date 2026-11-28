/*
 * XREFs of Template_qxqqqbq @ 0x1C0156D08
 * Callers:
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qxqqqbq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        char a10)
{
  _QWORD UserData[11]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+88h] [rbp-1h]
  int v13; // [rsp+8Ch] [rbp+3h]
  char *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  int v16; // [rsp+D8h] [rbp+4Fh] BYREF

  v16 = a4;
  UserData[0] = &v16;
  v13 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[1] = 4LL;
  UserData[8] = &a8;
  UserData[10] = a9;
  v12 = a8;
  v14 = &a10;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  v15 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
