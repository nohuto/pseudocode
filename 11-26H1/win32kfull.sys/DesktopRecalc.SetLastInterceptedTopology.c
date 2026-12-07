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
        struct CMonitorTopology *a3,
        __int64 a4)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct CRecalcProp *v10; // rdi
  CMonitorTopology *v11; // rcx
  char v12; // di
  char v13; // si
  __int64 v14; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2, (__int64)a3, a4);
  v10 = RecalcProperty;
  if ( RecalcProperty )
  {
    v11 = (CMonitorTopology *)*((_QWORD *)RecalcProperty + 6);
    if ( v11 )
    {
      CMonitorTopology::Release(v11);
    }
    *((_QWORD *)v10 + 6) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  }
  else
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xB5u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v14);
    }
  }
}
