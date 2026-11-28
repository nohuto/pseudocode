/*
 * XREFs of ?WMsgReconnectionUpdateHandler@@YAHPEAU_RECONNECTION_UPDATE_INFO@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall WMsgReconnectionUpdateHandler(
        struct _RECONNECTION_UPDATE_INFO *a1,
        struct _RPC_ASYNC_STATE *a2,
        int *a3)
{
  __int64 v5; // rax
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
  }
  v5 = xGlobalContext;
  *(_OWORD *)(xGlobalContext + 216LL) = *(_OWORD *)a1;
  *(_OWORD *)(v5 + 232) = *((_OWORD *)a1 + 1);
  *(_OWORD *)(v5 + 248) = *((_OWORD *)a1 + 2);
  *(_OWORD *)(v5 + 264) = *((_OWORD *)a1 + 3);
  *(_OWORD *)(v5 + 280) = *((_OWORD *)a1 + 4);
  *(_OWORD *)(v5 + 296) = *((_OWORD *)a1 + 5);
  WlStateMachineSetSignal(25LL, 0LL);
  result = 1LL;
  *a3 = 0;
  return result;
}
