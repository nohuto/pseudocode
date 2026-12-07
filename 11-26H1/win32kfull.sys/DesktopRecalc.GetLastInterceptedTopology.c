/*
 * XREFs of ?GetLastInterceptedTopology@DesktopRecalc@@YAPEAVCMonitorTopology@@PEAUtagWND@@@Z
 * Callers:
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CMonitorTopology *__fastcall DesktopRecalc::GetLastInterceptedTopology(
        DesktopRecalc *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  char v10; // di
  char v11; // si
  __int64 v12; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2, a3, a4);
  v7 = 0LL;
  if ( RecalcProperty )
  {
    v8 = (volatile signed __int32 *)*((_QWORD *)RecalcProperty + 6);
    if ( v8 )
    {
      _InterlockedAdd(v8, 1u);
      return (struct CMonitorTopology *)*((_QWORD *)RecalcProperty + 6);
    }
    return (struct CMonitorTopology *)v7;
  }
  else
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v6);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xB6u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v12);
    }
    return 0LL;
  }
}
