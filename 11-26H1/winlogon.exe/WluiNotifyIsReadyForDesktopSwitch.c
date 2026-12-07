/*
 * XREFs of WluiNotifyIsReadyForDesktopSwitch
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiWaitForServer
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
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding).Pointer;
  }
  if ( !Pointer )
  {
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  }
  return (HANDLE)v2;
}
