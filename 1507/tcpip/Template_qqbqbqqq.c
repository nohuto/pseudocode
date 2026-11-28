/*
 * XREFs of Template_qqbqbqqq @ 0x1C015F5D8
 * Callers:
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbqbqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-71h] BYREF
  int v13; // [rsp+58h] [rbp-49h]
  int v14; // [rsp+5Ch] [rbp-45h]
  int *v15; // [rsp+60h] [rbp-41h]
  __int64 v16; // [rsp+68h] [rbp-39h]
  __int64 v17; // [rsp+70h] [rbp-31h]
  int v18; // [rsp+78h] [rbp-29h]
  int v19; // [rsp+7Ch] [rbp-25h]
  char *v20; // [rsp+80h] [rbp-21h]
  __int64 v21; // [rsp+88h] [rbp-19h]
  char *v22; // [rsp+90h] [rbp-11h]
  __int64 v23; // [rsp+98h] [rbp-9h]
  char *v24; // [rsp+A0h] [rbp-1h]
  __int64 v25; // [rsp+A8h] [rbp+7h]
  int v26; // [rsp+E8h] [rbp+47h] BYREF

  v26 = a4;
  UserData[0] = &v26;
  UserData[1] = 4LL;
  v14 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v13 = a5;
  v15 = &a7;
  v17 = a8;
  v18 = a7;
  v20 = &a9;
  v22 = &a10;
  v24 = &a11;
  v19 = 0;
  UserData[3] = 4LL;
  v16 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_NEIGHBOR_STATE,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
