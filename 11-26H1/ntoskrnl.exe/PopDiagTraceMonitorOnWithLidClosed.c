/*
 * XREFs of PopDiagTraceMonitorOnWithLidClosed
 * Callers:
 *     PopPowerAggregatorHandleActiveIntent
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PopDiagTraceMonitorOnWithLidClosed(int a1, char a2)
{
  char v2; // di
  char v4; // bl
  bool v6; // r15
  char v7; // [rsp+30h] [rbp-99h] BYREF
  bool v8; // [rsp+31h] [rbp-98h] BYREF
  char v9; // [rsp+32h] [rbp-97h] BYREF
  char v10; // [rsp+33h] [rbp-96h] BYREF
  int v11; // [rsp+34h] [rbp-95h] BYREF
  __int64 v12; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+50h] [rbp-79h] BYREF
  char *v15; // [rsp+70h] [rbp-59h]
  __int64 v16; // [rsp+78h] [rbp-51h]
  bool *v17; // [rsp+80h] [rbp-49h]
  __int64 v18; // [rsp+88h] [rbp-41h]
  int *v19; // [rsp+90h] [rbp-39h]
  __int64 v20; // [rsp+98h] [rbp-31h]
  bool *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  __int64 *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  char *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  __int64 *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]

  v2 = PopLidOpened;
  v4 = PopConsoleExternalDisplayConnected;
  v6 = dword_140F11E2C == 0;
  if ( !PopLidOpened && !PopConsoleExternalDisplayConnected )
  {
    if ( (unsigned int)dword_140E075F8 <= 5 )
    {
      return;
    }
    if ( tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v7 = 0;
      v15 = &v7;
      v16 = 1LL;
      v17 = &v8;
      v8 = 0;
      v19 = &v11;
      v18 = 1LL;
      v21 = (bool *)&v9;
      v12 = PopWnfCsEnterScenarioId;
      v23 = &v12;
      v25 = &v10;
      v27 = v13;
      v11 = a1;
      v20 = 4LL;
      v9 = v6;
      v22 = 1LL;
      v24 = 8LL;
      v10 = a2;
      v26 = 1LL;
      v13[0] = 0x1000000LL;
      v28 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&byte_14004C47F,
        0LL,
        0LL,
        9u,
        v14);
    }
  }
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v10 = v2;
    v15 = &v10;
    v16 = 1LL;
    v17 = (bool *)&v9;
    v9 = v4;
    v19 = &v11;
    v18 = 1LL;
    v21 = &v8;
    v11 = a1;
    v23 = (__int64 *)&v7;
    v13[0] = PopWnfCsEnterScenarioId;
    v25 = (char *)v13;
    v27 = &v12;
    v20 = 4LL;
    v8 = v6;
    v22 = 1LL;
    v7 = a2;
    v24 = 1LL;
    v26 = 8LL;
    v12 = 0x1000000LL;
    v28 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&dword_14004C3C4, 0LL, 0LL, 9u, v14);
  }
}
