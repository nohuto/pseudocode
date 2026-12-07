/*
 * XREFs of ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     __security_check_cookie
 *     W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f___
 */

__int64 __fastcall ReportDesktopSwitch(int a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  ULONG CurrentServiceSessionId; // eax
  _DWORD *v7; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = *a2;
  v8[1] = a1;
  v8[0] = v4;
  v8[2] = ClassifyDesktop((__int64)a2, (__int64)a2, a3, a4);
  v7 = v8;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  return W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_(CurrentServiceSessionId, (__int64 *)&v7);
}
