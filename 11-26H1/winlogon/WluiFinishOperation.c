/*
 * XREFs of WluiFinishOperation @ 0x140043568
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140093838 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiFinishOperation(int a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+28h] [rbp-40h]

  v4 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v5 )
  {
    v8 = a2;
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, 0LL, Binding, v7, v8).Pointer;
  }
  return v4;
}
