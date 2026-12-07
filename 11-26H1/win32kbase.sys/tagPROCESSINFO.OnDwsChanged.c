/*
 * XREFs of ?OnDwsChanged@tagPROCESSINFO@@QEAAXW4_DOMINANT_WINDOW_STATE@@0@Z
 * Callers:
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?DwsLinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 *     ?DwsUnlinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 * Callees:
 *     ?ReportProcess@CQoSReport@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall tagPROCESSINFO::OnDwsChanged(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v6; // ebp
  char v7; // r14
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  _WORD *v12; // rcx
  char v13; // r15
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]

  v3 = a3;
  v4 = a2;
  if ( a2 == a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 241);
  }
  if ( (int)v4 < *(_DWORD *)(a1 + 1156) )
  {
    goto LABEL_30;
  }
  v6 = 5;
  v7 = 1;
  if ( (_DWORD)v4 != 5 )
  {
    v8 = *(_WORD *)(a1 + 2 * v4 + 1144);
    if ( !v8 )
    {
      goto LABEL_30;
    }
    *(_WORD *)(a1 + 2 * v4 + 1144) = v8 - 1;
  }
  if ( (_DWORD)v3 == 5 )
  {
    goto LABEL_10;
  }
  v9 = *(_WORD *)(a1 + 2 * v3 + 1144);
  if ( v9 == -2 )
  {
LABEL_30:
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  *(_WORD *)(a1 + 2 * v3 + 1144) = v9 + 1;
LABEL_10:
  v10 = *(unsigned int *)(a1 + 1156);
  if ( (int)v4 <= (int)v10 && ((_DWORD)v4 != (_DWORD)v10 || !*(_WORD *)(a1 + 2 * v4 + 1144)) || (int)v3 < (int)v10 )
  {
    v11 = 0LL;
    v12 = (_WORD *)(a1 + 1144);
    while ( !*v12 )
    {
      ++v11;
      ++v12;
      if ( v11 >= 5 )
      {
        goto LABEL_19;
      }
    }
    v6 = v11;
LABEL_19:
    if ( v6 == (_DWORD)v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 290);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v13,
        *(void **)(UserSessionState + 70512),
        BugCheckParameter4,
        v17,
        v18,
        v19);
    }
    v15 = *(_QWORD *)(a1 + 1200);
    *(_DWORD *)(a1 + 1156) = v6;
    CQoSReport::ReportProcess(*(CQoSReport **)(v15 + 42488), (struct tagPROCESSINFO *)a1);
  }
}
