/*
 * XREFs of WluiNotifyIsReadyForDesktopSwitch @ 0x140043E94
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

HANDLE WluiNotifyIsReadyForDesktopSwitch()
{
  unsigned int Pointer; // ebx
  int v1; // edi
  __int64 v2; // rsi

  Pointer = 21;
  EnterCriticalSection(&stru_1400E1140);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  v2 = 0LL;
  if ( v1 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding).Pointer;
  if ( !Pointer )
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  return (HANDLE)v2;
}
