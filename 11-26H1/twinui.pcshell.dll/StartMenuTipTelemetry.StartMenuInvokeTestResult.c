/*
 * XREFs of ?StartMenuInvokeTestResult@StartMenuTipTelemetry@@SAXEGHHH@Z
 * Callers:
 *     ?on_result@_tip_StartMenuInvokeTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ?Provider@LauncherTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall StartMenuTipTelemetry::StartMenuInvokeTestResult(__int64 a1, __int16 a2, int a3, int a4, int a5)
{
  char v8; // r14
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  char v11; // [rsp+38h] [rbp-61h] BYREF
  __int16 v12; // [rsp+3Ah] [rbp-5Fh] BYREF
  int v13; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v14; // [rsp+40h] [rbp-59h] BYREF
  int v15; // [rsp+44h] [rbp-55h] BYREF
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp-41h] BYREF
  char *v18; // [rsp+78h] [rbp-21h]
  __int64 v19; // [rsp+80h] [rbp-19h]
  __int16 *v20; // [rsp+88h] [rbp-11h]
  __int64 v21; // [rsp+90h] [rbp-9h]
  int *v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  int *v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B0h] [rbp+17h]
  int *v26; // [rsp+B8h] [rbp+1Fh]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  __int64 *v28; // [rsp+C8h] [rbp+2Fh]
  __int64 v29; // [rsp+D0h] [rbp+37h]

  v8 = a1;
  v9 = LauncherTelemetryLogging::Provider(a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v28 = &v16;
      v13 = a5;
      v26 = &v13;
      v29 = 8LL;
      v24 = &v14;
      v16 = 0x1000000LL;
      v22 = &v15;
      v14 = a4;
      v20 = &v12;
      v18 = &v11;
      v15 = a3;
      v12 = a2;
      v11 = v8;
      v27 = 4LL;
      v25 = 4LL;
      v23 = 4LL;
      v21 = 2LL;
      v19 = 1LL;
      tlgWriteTransfer_EventWriteTransfer(v10, byte_18084F524, 0LL, 0LL, 8u, &v17);
    }
  }
}
