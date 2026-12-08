/*
 * XREFs of ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     __security_check_cookie
 *     W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f___
 */

__int64 __fastcall ReportDesktopSwitch(int a1, int *a2)
{
  int v2; // eax
  ULONG CurrentServiceSessionId; // eax
  _DWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a2;
  v6[1] = a1;
  v6[0] = v2;
  v6[2] = ClassifyDesktop((__int64)a2, (__int64)a2);
  v5 = v6;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  return W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_(CurrentServiceSessionId, (__int64 *)&v5);
}
