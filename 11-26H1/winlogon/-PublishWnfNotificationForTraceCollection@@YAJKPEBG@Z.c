/*
 * XREFs of ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x14008B8B8
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008B0C8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14008BA40 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall PublishWnfNotificationForTraceCollection(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v6; // eax
  _DWORD ExplicitScope[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 Buffer[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  ExplicitScope[0] = a1;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = StringCchCopyW(Buffer, 0x104uLL, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_SCREEN_TRACE_COLLECTION, 0LL, Buffer, 0x208u, ExplicitScope);
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
