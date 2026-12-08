/*
 * XREFs of StateMachineWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_q
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  TRACEHANDLE Logger; // rbx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, Context);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 5u )
    {
      WPP_SF_q(v4->Logger, 0xBu, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, Context);
    }
  }
  v5 = (*(__int64 (__fastcall **)(char *, char *, PTP_WORK))(*((_QWORD *)Context + 2) + 16LL))(
         Context + 32,
         Context,
         Work);
  v6 = (void *)*((_QWORD *)Context + 1);
  *((_DWORD *)Context + 6) = v5;
  if ( !SetEvent(v6)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    LastError = GetLastError();
    WPP_SF_d(Logger, 0xCu, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, LastError);
  }
}
