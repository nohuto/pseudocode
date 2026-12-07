/*
 * XREFs of ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CInterceptWindowProp::SetPendingWorkAreaMove(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct CInterceptWindowProp *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  __int64 UserSessionState; // rax

  v5 = CInterceptWindowProp::GetOrCreate(a1, a2, a3, a4);
  if ( v5 )
  {
    v8 = 1;
    *((_BYTE *)v5 + 56) = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v9 || v8 )
    {
      v10 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v8,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x12u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v10);
    }
  }
}
