/*
 * XREFs of ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DesktopRecalc::SetLastInterceptedTopology(
        DesktopRecalc *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v6; // rdx
  struct CRecalcProp *v7; // rdi
  CMonitorTopology *v8; // rcx
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2);
  v7 = RecalcProperty;
  if ( RecalcProperty )
  {
    v8 = (CMonitorTopology *)*((_QWORD *)RecalcProperty + 6);
    if ( v8 )
    {
      CMonitorTopology::Release(v8);
    }
    *((_QWORD *)v7 + 6) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xB5u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v11);
    }
  }
}
