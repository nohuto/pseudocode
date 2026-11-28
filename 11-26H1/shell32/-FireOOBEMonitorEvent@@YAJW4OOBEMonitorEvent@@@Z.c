/*
 * XREFs of ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x18022E840
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18022E590 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18022EB0C (--$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEven.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FireOOBEMonitorEvent(__int64 a1)
{
  int v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+34h] [rbp-24h] BYREF
  int Buffer; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Buffer = 5;
  v5[0] = 0;
  v6 = 0;
  v1 = wil::wnf_query_nothrow<enum OOBEMonitorEvent>(a1, v5, &v6);
  if ( v1 >= 0 )
  {
    if ( v5[0] && v6 < 6 )
      return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\inc\\oobemonitorhelpers.h",
      (const char *)(unsigned int)v1);
  }
  v2 = RtlPublishWnfStateData(WNF_OOBE_SHL_MONITOR_STATE, 0LL, &Buffer, 4u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x49, (int)"shell\\inc\\oobemonitorhelpers.h", (const char *)v3);
    return v3;
  }
  return 0LL;
}
