/*
 * XREFs of StateMachineThreadContext_InitializeContextPool
 * Callers:
 *     StateMachineRun
 * Callees:
 *     memset_0
 *     StateMachineThreadContext_FreeContextPool
 *     WPP_SF_d
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  _TP_WORK *EventW; // rax

  LastError = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      goto LABEL_15;
    }
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
    {
      LastError = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 14;
LABEL_8:
        WPP_SF_d(v6->Logger, v7, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, LastError);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      break;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v7 = 15;
    goto LABEL_8;
  }
LABEL_15:
  if ( LastError )
  {
    StateMachineThreadContext_FreeContextPool((__int64)a1);
  }
  return LastError;
}
