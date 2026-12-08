/*
 * XREFs of ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CInterceptWindowProp::SetPendingWorkAreaMove(struct tagWND *a1)
{
  struct CInterceptWindowProp *v2; // rax
  char v3; // di
  char v4; // si
  __int64 v5; // rbx
  __int64 UserSessionState; // rax

  v2 = CInterceptWindowProp::GetOrCreate(a1);
  if ( v2 )
  {
    v3 = 1;
    *((_BYTE *)v2 + 56) = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v4 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v4 || v3 )
    {
      v5 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v3,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x12u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v5);
    }
  }
}
